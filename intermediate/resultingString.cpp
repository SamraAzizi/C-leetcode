const auto near = [] {
    array<string, 128> near;
    for (int i = 0; i < 26; ++i)
        near['a' + i] = {char('a' + (i + 25) % 26), char('a' + (i + 1) % 26)};
    return near;
}();