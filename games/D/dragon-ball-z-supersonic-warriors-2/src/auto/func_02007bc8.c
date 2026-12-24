/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009210(s32, u16, u8);                /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d5e0c;

void func_02007bc8(u32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    if (arg0 <= 0xF4U) {
        func_02009210(arg1, (u16) arg0, M2C_FIELD(&data_020d5e0c, u8 *, 0));
        return;
    }
    if ((arg0 >= 0xF5U) && (arg0 <= 0x119U)) {
        func_02009210(arg1, (u16) (arg0 - 0xF5), M2C_FIELD(&data_020d5e0c, u8 *, 1));
        return;
    }
    if ((arg0 >= 0x11AU) && (arg0 <= 0x2A9U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFFEE6), M2C_FIELD(&data_020d5e0c, u8 *, 2));
        return;
    }
    if ((arg0 >= 0x2AAU) && (arg0 <= 0x31DU)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFFD56), M2C_FIELD(&data_020d5e0c, u8 *, 3));
        return;
    }
    if ((arg0 >= 0x31EU) && (arg0 <= 0x43DU)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFFCE2), M2C_FIELD(&data_020d5e0c, u8 *, 4));
        return;
    }
    if ((arg0 >= 0x43EU) && (arg0 <= 0x487U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFFBC2), M2C_FIELD(&data_020d5e0c, u8 *, 5));
        return;
    }
    if ((arg0 >= 0x488U) && (arg0 <= 0x4BFU)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFFB78), M2C_FIELD(&data_020d5e0c, u8 *, 6));
        return;
    }
    if ((arg0 >= 0x4C0U) && (arg0 <= 0x574U)) {
        func_02009210(arg1, (u16) (arg0 - 0x4C0), M2C_FIELD(&data_020d5e0c, u8 *, 7));
        return;
    }
    if ((arg0 >= 0x575U) && (arg0 <= 0x659U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFFA8B), M2C_FIELD(&data_020d5e0c, u8 *, 8));
        return;
    }
    if ((arg0 >= 0x65AU) && (arg0 <= 0x772U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF9A6), M2C_FIELD(&data_020d5e0c, u8 *, 9));
        return;
    }
    if ((arg0 >= 0x773U) && (arg0 <= 0x7C1U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF88D), M2C_FIELD(&data_020d5e0c, u8 *, 0xA));
        return;
    }
    if ((arg0 >= 0x7C2U) && (arg0 <= 0x833U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF83E), M2C_FIELD(&data_020d5e0c, u8 *, 0xB));
        return;
    }
    if ((arg0 >= 0x834U) && (arg0 <= 0x8A5U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF7CC), M2C_FIELD(&data_020d5e0c, u8 *, 0xC));
        return;
    }
    if ((arg0 >= 0x8A6U) && (arg0 <= 0x917U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF75A), M2C_FIELD(&data_020d5e0c, u8 *, 0xD));
        return;
    }
    if ((arg0 >= 0x918U) && (arg0 <= 0x989U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF6E8), M2C_FIELD(&data_020d5e0c, u8 *, 0xE));
        return;
    }
    if ((arg0 >= 0x98AU) && (arg0 <= 0x9FBU)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF676), M2C_FIELD(&data_020d5e0c, u8 *, 0xF));
        return;
    }
    if ((arg0 >= 0x9FCU) && (arg0 <= 0xA6DU)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF604), M2C_FIELD(&data_020d5e0c, u8 *, 0x10));
        return;
    }
    if ((arg0 >= 0xA6EU) && (arg0 <= 0xACDU)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF592), M2C_FIELD(&data_020d5e0c, u8 *, 0x11));
        return;
    }
    if ((arg0 >= 0xACEU) && (arg0 <= 0xAE0U)) {
        func_02009210(arg1, (u16) (arg0 + 0xFFFFF532), M2C_FIELD(&data_020d5e0c, u8 *, 0x12));
        return;
    }
    func_020aaea0();
}
