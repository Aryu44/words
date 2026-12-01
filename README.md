## 英検単語の C++ モジュール

英検の英単語と日本語訳を級別に登録し、英単語から検索できる C++20 モジュールの例です。次の内容を `eiken_words.cppm` として保存します。

```cpp
module;
#include <string_view>

export module eiken_words;

export namespace eiken {
struct Word {
	std::string_view english;
	std::string_view japanese;
	std::string_view grade;
};

inline constexpr Word words[] = {
	{"apple", "りんご", "5級"},
	{"important", "重要な", "3級"},
	{"environment", "環境", "準2級"},
	{"contribute", "貢献する", "2級"},
};

constexpr const Word* find_word(std::string_view english) {
	for (const auto& word : words) {
		if (word.english == english) return &word;
	}
	return nullptr;
}
} // namespace eiken
```

### 使用例

```cpp
import eiken_words;
#include <iostream>

int main() {
	if (const auto* word = eiken::find_word("environment")) {
		std::cout << word->japanese << " (" << word->grade << ")\n";
	}
}
```

単語を追加するには `words` 配列に `{英単語, 日本語訳, 級}` を追加してください。
