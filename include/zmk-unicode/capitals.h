/*
 * Small letters and their capitals, for Caps Word
 *
 * This file was generated from Unidata 17.0.0 with the following license:
 *
 * UNICODE LICENSE V3
 *
 * COPYRIGHT AND PERMISSION NOTICE
 *
 * Copyright © 1991-2025 Unicode, Inc.
 *
 * NOTICE TO USER: Carefully read the following legal agreement. BY
 * DOWNLOADING, INSTALLING, COPYING OR OTHERWISE USING DATA FILES, AND/OR
 * SOFTWARE, YOU UNEQUIVOCALLY ACCEPT, AND AGREE TO BE BOUND BY, ALL OF THE
 * TERMS AND CONDITIONS OF THIS AGREEMENT. IF YOU DO NOT AGREE, DO NOT
 * DOWNLOAD, INSTALL, COPY, DISTRIBUTE OR USE THE DATA FILES OR SOFTWARE.
 *
 * Permission is hereby granted, free of charge, to any person obtaining a
 * copy of data files and any associated documentation (the "Data Files") or
 * software and any associated documentation (the "Software") to deal in the
 * Data Files or Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, and/or sell
 * copies of the Data Files or Software, and to permit persons to whom the
 * Data Files or Software are furnished to do so, provided that either (a)
 * this copyright and permission notice appear with all copies of the Data
 * Files or Software, or (b) this copyright and permission notice appear in
 * associated Documentation.
 *
 * THE DATA FILES AND SOFTWARE ARE PROVIDED "AS IS", WITHOUT WARRANTY OF ANY
 * KIND, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT OF
 * THIRD PARTY RIGHTS.
 *
 * IN NO EVENT SHALL THE COPYRIGHT HOLDER OR HOLDERS INCLUDED IN THIS NOTICE
 * BE LIABLE FOR ANY CLAIM, OR ANY SPECIAL INDIRECT OR CONSEQUENTIAL DAMAGES,
 * OR ANY DAMAGES WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR PROFITS,
 * WHETHER IN AN ACTION OF CONTRACT, NEGLIGENCE OR OTHER TORTIOUS ACTION,
 * ARISING OUT OF OR IN CONNECTION WITH THE USE OR PERFORMANCE OF THE DATA
 * FILES OR SOFTWARE.
 *
 * Except as contained in this notice, the name of a copyright holder shall
 * not be used in advertising or otherwise to promote the sale, use or other
 * dealings in these Data Files or Software without prior written
 * authorization of the copyright holder.
 *
 * See http://www.unicode.org/versions/Unicode17.0.0 for source data.
 */

#pragma once

#include <stdint.h>

// Small letters from first to last, and how far they are from their capitals. At a distance of 1
// they alternate with their capitals, so only every other code point is a small letter.
static const struct {
    uint32_t first, last;
    int32_t distance;
} small_letters[] = {
    {0x61, 0x7A, 32},         // a-z A-Z
    {0x69, 0x69, -199},       // i İ
    {0x6B, 0x6B, -8383},      // k K
    {0xB5, 0xB5, -743},       // µ Μ
    {0xDF, 0xDF, -7615},      // ß ẞ
    {0xE0, 0xF6, 32},         // à-ö À-Ö
    {0xE5, 0xE5, -8262},      // å Å
    {0xF8, 0xFE, 32},         // ø-þ Ø-Þ
    {0xFF, 0xFF, -121},       // ÿ Ÿ
    {0x101, 0x12F, 1},        // ā-į Ā-Į
    {0x131, 0x131, 232},      // ı I
    {0x133, 0x137, 1},        // ĳ-ķ Ĳ-Ķ
    {0x13A, 0x148, 1},        // ĺ-ň Ĺ-Ň
    {0x14B, 0x177, 1},        // ŋ-ŷ Ŋ-Ŷ
    {0x17A, 0x17E, 1},        // ź-ž Ź-Ž
    {0x17F, 0x17F, 300},      // ſ S
    {0x180, 0x180, -195},     // ƀ Ƀ
    {0x183, 0x185, 1},        // ƃ-ƅ Ƃ-Ƅ
    {0x188, 0x188, 1},        // ƈ Ƈ
    {0x18C, 0x18C, 1},        // ƌ Ƌ
    {0x192, 0x192, 1},        // ƒ Ƒ
    {0x195, 0x195, -97},      // ƕ Ƕ
    {0x199, 0x199, 1},        // ƙ Ƙ
    {0x19A, 0x19A, -163},     // ƚ Ƚ
    {0x19B, 0x19B, -42561},   // ƛ Ƛ
    {0x19E, 0x19E, -130},     // ƞ Ƞ
    {0x1A1, 0x1A5, 1},        // ơ-ƥ Ơ-Ƥ
    {0x1A8, 0x1A8, 1},        // ƨ Ƨ
    {0x1AD, 0x1AD, 1},        // ƭ Ƭ
    {0x1B0, 0x1B0, 1},        // ư Ư
    {0x1B4, 0x1B6, 1},        // ƴ-ƶ Ƴ-Ƶ
    {0x1B9, 0x1B9, 1},        // ƹ Ƹ
    {0x1BD, 0x1BD, 1},        // ƽ Ƽ
    {0x1BF, 0x1BF, -56},      // ƿ Ƿ
    {0x1C6, 0x1C6, 2},        // ǆ Ǆ
    {0x1C9, 0x1C9, 2},        // ǉ Ǉ
    {0x1CC, 0x1CC, 2},        // ǌ Ǌ
    {0x1CE, 0x1DC, 1},        // ǎ-ǜ Ǎ-Ǜ
    {0x1DD, 0x1DD, 79},       // ǝ Ǝ
    {0x1DF, 0x1EF, 1},        // ǟ-ǯ Ǟ-Ǯ
    {0x1F3, 0x1F3, 2},        // ǳ Ǳ
    {0x1F5, 0x1F5, 1},        // ǵ Ǵ
    {0x1F9, 0x21F, 1},        // ǹ-ȟ Ǹ-Ȟ
    {0x223, 0x233, 1},        // ȣ-ȳ Ȣ-Ȳ
    {0x23C, 0x23C, 1},        // ȼ Ȼ
    {0x23F, 0x240, -10815},   // ȿ-ɀ Ȿ-Ɀ
    {0x242, 0x242, 1},        // ɂ Ɂ
    {0x247, 0x24F, 1},        // ɇ-ɏ Ɇ-Ɏ
    {0x250, 0x250, -10783},   // ɐ Ɐ
    {0x251, 0x251, -10780},   // ɑ Ɑ
    {0x252, 0x252, -10782},   // ɒ Ɒ
    {0x253, 0x253, 210},      // ɓ Ɓ
    {0x254, 0x254, 206},      // ɔ Ɔ
    {0x256, 0x257, 205},      // ɖ-ɗ Ɖ-Ɗ
    {0x259, 0x259, 202},      // ə Ə
    {0x25B, 0x25B, 203},      // ɛ Ɛ
    {0x25C, 0x25C, -42319},   // ɜ Ɜ
    {0x260, 0x260, 205},      // ɠ Ɠ
    {0x261, 0x261, -42315},   // ɡ Ɡ
    {0x263, 0x263, 207},      // ɣ Ɣ
    {0x264, 0x264, -42343},   // ɤ Ɤ
    {0x265, 0x265, -42280},   // ɥ Ɥ
    {0x266, 0x266, -42308},   // ɦ Ɦ
    {0x268, 0x268, 209},      // ɨ Ɨ
    {0x269, 0x269, 211},      // ɩ Ɩ
    {0x26A, 0x26A, -42308},   // ɪ Ɪ
    {0x26B, 0x26B, -10743},   // ɫ Ɫ
    {0x26C, 0x26C, -42305},   // ɬ Ɬ
    {0x26F, 0x26F, 211},      // ɯ Ɯ
    {0x271, 0x271, -10749},   // ɱ Ɱ
    {0x272, 0x272, 213},      // ɲ Ɲ
    {0x275, 0x275, 214},      // ɵ Ɵ
    {0x27D, 0x27D, -10727},   // ɽ Ɽ
    {0x280, 0x280, 218},      // ʀ Ʀ
    {0x282, 0x282, -42307},   // ʂ Ʂ
    {0x283, 0x283, 218},      // ʃ Ʃ
    {0x287, 0x287, -42282},   // ʇ Ʇ
    {0x288, 0x288, 218},      // ʈ Ʈ
    {0x289, 0x289, 69},       // ʉ Ʉ
    {0x28A, 0x28B, 217},      // ʊ-ʋ Ʊ-Ʋ
    {0x28C, 0x28C, 71},       // ʌ Ʌ
    {0x292, 0x292, 219},      // ʒ Ʒ
    {0x29D, 0x29D, -42261},   // ʝ Ʝ
    {0x29E, 0x29E, -42258},   // ʞ Ʞ
    {0x371, 0x373, 1},        // ͱ-ͳ Ͱ-Ͳ
    {0x377, 0x377, 1},        // ͷ Ͷ
    {0x37B, 0x37D, -130},     // ͻ-ͽ Ͻ-Ͽ
    {0x3AC, 0x3AC, 38},       // ά Ά
    {0x3AD, 0x3AF, 37},       // έ-ί Έ-Ί
    {0x3B1, 0x3C1, 32},       // α-ρ Α-Ρ
    {0x3B8, 0x3B8, -60},      // θ ϴ
    {0x3C2, 0x3C2, 31},       // ς Σ
    {0x3C3, 0x3CB, 32},       // σ-ϋ Σ-Ϋ
    {0x3C9, 0x3C9, -7517},    // ω Ω
    {0x3CC, 0x3CC, 64},       // ό Ό
    {0x3CD, 0x3CE, 63},       // ύ-ώ Ύ-Ώ
    {0x3D0, 0x3D0, 62},       // ϐ Β
    {0x3D1, 0x3D1, 57},       // ϑ Θ
    {0x3D5, 0x3D5, 47},       // ϕ Φ
    {0x3D6, 0x3D6, 54},       // ϖ Π
    {0x3D7, 0x3D7, 8},        // ϗ Ϗ
    {0x3D9, 0x3EF, 1},        // ϙ-ϯ Ϙ-Ϯ
    {0x3F0, 0x3F0, 86},       // ϰ Κ
    {0x3F1, 0x3F1, 80},       // ϱ Ρ
    {0x3F2, 0x3F2, -7},       // ϲ Ϲ
    {0x3F3, 0x3F3, 116},      // ϳ Ϳ
    {0x3F5, 0x3F5, 96},       // ϵ Ε
    {0x3F8, 0x3F8, 1},        // ϸ Ϸ
    {0x3FB, 0x3FB, 1},        // ϻ Ϻ
    {0x430, 0x44F, 32},       // а-я А-Я
    {0x450, 0x45F, 80},       // ѐ-џ Ѐ-Џ
    {0x461, 0x481, 1},        // ѡ-ҁ Ѡ-Ҁ
    {0x48B, 0x4BF, 1},        // ҋ-ҿ Ҋ-Ҿ
    {0x4C2, 0x4CE, 1},        // ӂ-ӎ Ӂ-Ӎ
    {0x4CF, 0x4CF, 15},       // ӏ Ӏ
    {0x4D1, 0x52F, 1},        // ӑ-ԯ Ӑ-Ԯ
    {0x561, 0x586, 48},       // ա-ֆ Ա-Ֆ
    {0x10D0, 0x10FA, -3008},  // ა-ჺ Ა-Ჺ
    {0x10FD, 0x10FF, -3008},  // ჽ-ჿ Ჽ-Ჿ
    {0x13F8, 0x13FD, 8},      // ᏸ-ᏽ Ᏸ-Ᏽ
    {0x1C80, 0x1C80, 6254},   // ᲀ В
    {0x1C81, 0x1C81, 6253},   // ᲁ Д
    {0x1C82, 0x1C82, 6244},   // ᲂ О
    {0x1C83, 0x1C84, 6242},   // ᲃ-ᲄ С-Т
    {0x1C85, 0x1C85, 6243},   // ᲅ Т
    {0x1C86, 0x1C86, 6236},   // ᲆ Ъ
    {0x1C87, 0x1C87, 6181},   // ᲇ Ѣ
    {0x1C88, 0x1C88, -35266}, // ᲈ Ꙋ
    {0x1C8A, 0x1C8A, 1},      // ᲊ Ᲊ
    {0x1D79, 0x1D79, -35332}, // ᵹ Ᵹ
    {0x1D7D, 0x1D7D, -3814},  // ᵽ Ᵽ
    {0x1D8E, 0x1D8E, -35384}, // ᶎ Ᶎ
    {0x1E01, 0x1E95, 1},      // ḁ-ẕ Ḁ-Ẕ
    {0x1E9B, 0x1E9B, 59},     // ẛ Ṡ
    {0x1EA1, 0x1EFF, 1},      // ạ-ỿ Ạ-Ỿ
    {0x1F00, 0x1F07, -8},     // ἀ-ἇ Ἀ-Ἇ
    {0x1F10, 0x1F15, -8},     // ἐ-ἕ Ἐ-Ἕ
    {0x1F20, 0x1F27, -8},     // ἠ-ἧ Ἠ-Ἧ
    {0x1F30, 0x1F37, -8},     // ἰ-ἷ Ἰ-Ἷ
    {0x1F40, 0x1F45, -8},     // ὀ-ὅ Ὀ-Ὅ
    {0x1F51, 0x1F51, -8},     // ὑ Ὑ
    {0x1F53, 0x1F53, -8},     // ὓ Ὓ
    {0x1F55, 0x1F55, -8},     // ὕ Ὕ
    {0x1F57, 0x1F57, -8},     // ὗ Ὗ
    {0x1F60, 0x1F67, -8},     // ὠ-ὧ Ὠ-Ὧ
    {0x1F70, 0x1F71, -74},    // ὰ-ά Ὰ-Ά
    {0x1F72, 0x1F75, -86},    // ὲ-ή Ὲ-Ή
    {0x1F76, 0x1F77, -100},   // ὶ-ί Ὶ-Ί
    {0x1F78, 0x1F79, -128},   // ὸ-ό Ὸ-Ό
    {0x1F7A, 0x1F7B, -112},   // ὺ-ύ Ὺ-Ύ
    {0x1F7C, 0x1F7D, -126},   // ὼ-ώ Ὼ-Ώ
    {0x1F80, 0x1F87, -8},     // ᾀ-ᾇ ᾈ-ᾏ
    {0x1F90, 0x1F97, -8},     // ᾐ-ᾗ ᾘ-ᾟ
    {0x1FA0, 0x1FA7, -8},     // ᾠ-ᾧ ᾨ-ᾯ
    {0x1FB0, 0x1FB1, -8},     // ᾰ-ᾱ Ᾰ-Ᾱ
    {0x1FB3, 0x1FB3, -9},     // ᾳ ᾼ
    {0x1FBE, 0x1FBE, 7205},   // ι Ι
    {0x1FC3, 0x1FC3, -9},     // ῃ ῌ
    {0x1FD0, 0x1FD1, -8},     // ῐ-ῑ Ῐ-Ῑ
    {0x1FE0, 0x1FE1, -8},     // ῠ-ῡ Ῠ-Ῡ
    {0x1FE5, 0x1FE5, -7},     // ῥ Ῥ
    {0x1FF3, 0x1FF3, -9},     // ῳ ῼ
    {0x214E, 0x214E, 28},     // ⅎ Ⅎ
    {0x2184, 0x2184, 1},      // ↄ Ↄ
    {0x2C30, 0x2C5F, 48},     // ⰰ-ⱟ Ⰰ-Ⱟ
    {0x2C61, 0x2C61, 1},      // ⱡ Ⱡ
    {0x2C65, 0x2C65, 10795},  // ⱥ Ⱥ
    {0x2C66, 0x2C66, 10792},  // ⱦ Ⱦ
    {0x2C68, 0x2C6C, 1},      // ⱨ-ⱬ Ⱨ-Ⱬ
    {0x2C73, 0x2C73, 1},      // ⱳ Ⱳ
    {0x2C76, 0x2C76, 1},      // ⱶ Ⱶ
    {0x2C81, 0x2CE3, 1},      // ⲁ-ⳣ Ⲁ-Ⳣ
    {0x2CEC, 0x2CEE, 1},      // ⳬ-ⳮ Ⳬ-Ⳮ
    {0x2CF3, 0x2CF3, 1},      // ⳳ Ⳳ
    {0x2D00, 0x2D25, 7264},   // ⴀ-ⴥ Ⴀ-Ⴥ
    {0x2D27, 0x2D27, 7264},   // ⴧ Ⴧ
    {0x2D2D, 0x2D2D, 7264},   // ⴭ Ⴭ
    {0xA641, 0xA66D, 1},      // ꙁ-ꙭ Ꙁ-Ꙭ
    {0xA681, 0xA69B, 1},      // ꚁ-ꚛ Ꚁ-Ꚛ
    {0xA723, 0xA72F, 1},      // ꜣ-ꜯ Ꜣ-Ꜯ
    {0xA733, 0xA76F, 1},      // ꜳ-ꝯ Ꜳ-Ꝯ
    {0xA77A, 0xA77C, 1},      // ꝺ-ꝼ Ꝺ-Ꝼ
    {0xA77F, 0xA787, 1},      // ꝿ-ꞇ Ꝿ-Ꞇ
    {0xA78C, 0xA78C, 1},      // ꞌ Ꞌ
    {0xA791, 0xA793, 1},      // ꞑ-ꞓ Ꞑ-Ꞓ
    {0xA794, 0xA794, -48},    // ꞔ Ꞔ
    {0xA797, 0xA7A9, 1},      // ꞗ-ꞩ Ꞗ-Ꞩ
    {0xA7B5, 0xA7C3, 1},      // ꞵ-ꟃ Ꞵ-Ꟃ
    {0xA7C8, 0xA7CA, 1},      // ꟈ-ꟊ Ꟈ-Ꟊ
    {0xA7CD, 0xA7DB, 1},      // ꟍ-ꟛ Ꟍ-Ꟛ
    {0xA7F6, 0xA7F6, 1},      // ꟶ Ꟶ
    {0xAB53, 0xAB53, 928},    // ꭓ Ꭓ
    {0xAB70, 0xABBF, 38864},  // ꭰ-ꮿ Ꭰ-Ꮿ
    {0xFF41, 0xFF5A, 32},     // ａ-ｚ Ａ-Ｚ
    {0x10428, 0x1044F, 40},   // 𐐨-𐑏 𐐀-𐐧
    {0x104D8, 0x104FB, 40},   // 𐓘-𐓻 𐒰-𐓓
    {0x10597, 0x105A1, 39},   // 𐖗-𐖡 𐕰-𐕺
    {0x105A3, 0x105B1, 39},   // 𐖣-𐖱 𐕼-𐖊
    {0x105B3, 0x105B9, 39},   // 𐖳-𐖹 𐖌-𐖒
    {0x105BB, 0x105BC, 39},   // 𐖻-𐖼 𐖔-𐖕
    {0x10CC0, 0x10CF2, 64},   // 𐳀-𐳲 𐲀-𐲲
    {0x10D70, 0x10D85, 32},   // 𐵰-𐶅 𐵐-𐵥
    {0x118C0, 0x118DF, 32},   // 𑣀-𑣟 𑢠-𑢿
    {0x16E60, 0x16E7F, 32},   // 𖹠-𖹿 𖹀-𖹟
    {0x16EBB, 0x16ED3, 27},   // 𖺻-𖻓 𖺠-𖺸
    {0x1E922, 0x1E943, 34},   // 𞤢-𞥃 𞤀-𞤡
};
