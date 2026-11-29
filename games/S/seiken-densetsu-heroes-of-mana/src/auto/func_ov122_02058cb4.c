#include "m2c.h"

M2C_UNK func_ov122_020515dc(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov122_02056e5c();                      /* extern */
M2C_UNK func_ov122_020570c0();                      /* extern */
M2C_UNK func_ov122_020572b4();                      /* extern */
M2C_UNK func_ov122_02058d94(s32);                   /* extern */
extern M2C_UNK data_ov122_02061504;

void func_ov122_02058cb4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        func_ov122_02058d94(arg1);
    }
    if (arg1 != 0x80000000) {
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xDD4) = arg1;
        func_ov122_020572b4();
    }
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDD4) = arg0;
    func_ov122_020572b4();
    func_ov122_02056e5c();
    func_ov122_020570c0();
    if (arg1 == 0x80000000) {
        if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) << 0x12) >> 0x1F) == 0) {
            func_ov122_020515dc(-0x10, 3, 1);
            M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) | 0x2000);
            return;
        }
        func_ov122_020515dc(-0x10, 1, 1);
        return;
    }
    func_ov122_020515dc(-0x10, 3, 1);
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) | 0x2000);
}
