/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a490(); /* extern */
M2C_UNK func_0202aaa8(); /* extern */
s32 func_0202bf38();                     /* extern */
M2C_UNK func_0202cc98(); /* extern */
extern M2C_UNK data_020738f2;
extern M2C_UNK data_020738f4;
extern M2C_UNK data_020738f6;

void func_02042a14(void *arg0) {
    void *var_r1;
    void *var_r1_2;

    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return;
    }
    func_0202a490(M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6), (s16) M2C_FIELD(arg0, s32 *, 0x34),
                  M2C_FIELD(arg0, u16 *, 0xA), (s32) M2C_FIELD(arg0, u16 *, 0xC), M2C_FIELD(arg0, s32 *, 0x1C), 0x1F);
    func_0202aaa8(M2C_FIELD(arg0, s16 *, 0x48), M2C_FIELD(arg0, s16 *, 0x4A), (s16) (M2C_FIELD(arg0, s32 *, 0x34) + 1),
                  M2C_FIELD(arg0, u16 *, 0x4E), (s32) M2C_FIELD(arg0, u16 *, 0x50), &data_020738f4, 0xC);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg0 + 0x25;
    } else {
        var_r1 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_0202cc98(M2C_FIELD(arg0, s32 *, 0x20), var_r1, 0x80, 0x28, 2, 2, &data_020738f6, 2, 0,
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0x34) + 1));
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) == 0) {
        var_r1_2 = arg0 + 0x25;
    } else {
        var_r1_2 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_0202aaa8((s16) ((func_0202bf38(M2C_FIELD(arg0, s32 *, 0x20), var_r1_2) >> 1) + 0x82), 0x24,
                  (s16) (M2C_FIELD(arg0, s32 *, 0x34) + 1), 4U, 0xA, &data_020738f2, 0x1F);
}
