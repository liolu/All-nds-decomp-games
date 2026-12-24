/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020094a0(u16, u8);                         /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d5e0c;

s32 func_02008198(u32 arg0) {
    if (arg0 <= 0xF4U) {
        return func_020094a0((u16) arg0, M2C_FIELD(&data_020d5e0c, u8 *, 0));
    }
    if ((arg0 >= 0xF5U) && (arg0 <= 0x119U)) {
        return func_020094a0((u16) (arg0 - 0xF5), M2C_FIELD(&data_020d5e0c, u8 *, 1));
    }
    if ((arg0 >= 0x11AU) && (arg0 <= 0x2A9U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFFEE6), M2C_FIELD(&data_020d5e0c, u8 *, 2));
    }
    if ((arg0 >= 0x2AAU) && (arg0 <= 0x31DU)) {
        return func_020094a0((u16) (arg0 + 0xFFFFFD56), M2C_FIELD(&data_020d5e0c, u8 *, 3));
    }
    if ((arg0 >= 0x31EU) && (arg0 <= 0x43DU)) {
        return func_020094a0((u16) (arg0 + 0xFFFFFCE2), M2C_FIELD(&data_020d5e0c, u8 *, 4));
    }
    if ((arg0 >= 0x43EU) && (arg0 <= 0x487U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFFBC2), M2C_FIELD(&data_020d5e0c, u8 *, 5));
    }
    if ((arg0 >= 0x488U) && (arg0 <= 0x4BFU)) {
        return func_020094a0((u16) (arg0 + 0xFFFFFB78), M2C_FIELD(&data_020d5e0c, u8 *, 6));
    }
    if ((arg0 >= 0x4C0U) && (arg0 <= 0x574U)) {
        return func_020094a0((u16) (arg0 - 0x4C0), M2C_FIELD(&data_020d5e0c, u8 *, 7));
    }
    if ((arg0 >= 0x575U) && (arg0 <= 0x659U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFFA8B), M2C_FIELD(&data_020d5e0c, u8 *, 8));
    }
    if ((arg0 >= 0x65AU) && (arg0 <= 0x772U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF9A6), M2C_FIELD(&data_020d5e0c, u8 *, 9));
    }
    if ((arg0 >= 0x773U) && (arg0 <= 0x7C1U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF88D), M2C_FIELD(&data_020d5e0c, u8 *, 0xA));
    }
    if ((arg0 >= 0x7C2U) && (arg0 <= 0x833U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF83E), M2C_FIELD(&data_020d5e0c, u8 *, 0xB));
    }
    if ((arg0 >= 0x834U) && (arg0 <= 0x8A5U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF7CC), M2C_FIELD(&data_020d5e0c, u8 *, 0xC));
    }
    if ((arg0 >= 0x8A6U) && (arg0 <= 0x917U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF75A), M2C_FIELD(&data_020d5e0c, u8 *, 0xD));
    }
    if ((arg0 >= 0x918U) && (arg0 <= 0x989U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF6E8), M2C_FIELD(&data_020d5e0c, u8 *, 0xE));
    }
    if ((arg0 >= 0x98AU) && (arg0 <= 0x9FBU)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF676), M2C_FIELD(&data_020d5e0c, u8 *, 0xF));
    }
    if ((arg0 >= 0x9FCU) && (arg0 <= 0xA6DU)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF604), M2C_FIELD(&data_020d5e0c, u8 *, 0x10));
    }
    if ((arg0 >= 0xA6EU) && (arg0 <= 0xACDU)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF592), M2C_FIELD(&data_020d5e0c, u8 *, 0x11));
    }
    if ((arg0 >= 0xACEU) && (arg0 <= 0xAE0U)) {
        return func_020094a0((u16) (arg0 + 0xFFFFF532), M2C_FIELD(&data_020d5e0c, u8 *, 0x12));
    }
    func_020aaea0();
    return 0;
}
