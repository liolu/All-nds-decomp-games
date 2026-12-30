#include "m2c.h"

M2C_UNK func_020285a8();                         /* extern */
M2C_UNK func_02086568(); /* extern */
M2C_UNK func_0208ae08();                         /* extern */
M2C_UNK func_0208c904();                       /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov023_02202510(); /* extern */
M2C_UNK func_ov023_02202b44();                /* extern */
M2C_UNK func_ov023_02202f64();                /* extern */
M2C_UNK func_ov023_02203364();                /* extern */
M2C_UNK func_ov023_02203b3c();                /* extern */
extern M2C_UNK data_02101a58;

void func_ov023_022007d0(void *arg0) {
    s32 sp54[16];
    s32 sp34[8];
    s16 temp_ip;
    u16 temp_r0;

    func_020285a8(arg0 + 0xC);
    func_0208ae08(arg0 + 0x2DC);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2A8);
    switch (temp_r0) {
        case 1:
            func_020be934(sp54);
            (*(s32 *) sp34)            = M2C_FIELD(arg0, s32 *, 0x440);
            M2C_FIELD(sp34, s32 *, 4)  = M2C_FIELD(arg0, s32 *, 0x444);
            M2C_FIELD(sp34, s32 *, 8)  = M2C_FIELD(arg0, s32 *, 0x448);
            M2C_FIELD(sp34, s32 *, 12) = M2C_FIELD(arg0, s32 *, 0x44C);
            M2C_FIELD(sp34, s32 *, 16) = M2C_FIELD(arg0, s32 *, 0x450);
            M2C_FIELD(sp34, s16 *, 20) = M2C_FIELD(arg0, s16 *, 0x454);
            M2C_FIELD(sp34, s16 *, 22) = M2C_FIELD(arg0, s16 *, 0x456);
            M2C_FIELD(sp34, s32 *, 24) = M2C_FIELD(arg0, s32 *, 0x458);
            M2C_FIELD(sp34, s32 *, 28) = M2C_FIELD(arg0, s32 *, 0x45C);
            func_ov023_02202510(arg0, 6, 0, sp34, sp54);
            func_0208c904(sp34);
            func_ov023_02203b3c(arg0);
            return;
        case 2:
            temp_ip = M2C_FIELD(arg0, s16 *, 0x4C6);
            if (temp_ip != 0) {
                func_02086568(&data_02101a58, 6, 0x19, 0x20, 0x40, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xE66, (s32) temp_ip, 0x19,
                              0x7FFF, 0, -1);
            }
            func_ov023_02202b44(arg0);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x4C6) < 0x1F) {
                func_ov023_02203364(arg0);
            }
            func_ov023_02202f64(arg0);
        /* fallthrough */
        case 0:
        case 3:
            return;
    }
}
