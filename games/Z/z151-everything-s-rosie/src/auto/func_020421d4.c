/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a1b8(); /* extern */
M2C_UNK func_0202aa14(); /* extern */
s32 func_0202bea4();                     /* extern */
M2C_UNK func_0202cc04(); /* extern */
extern M2C_UNK data_02070382;
extern M2C_UNK data_02070384;
extern M2C_UNK data_02070386;

void func_020421d4(void *arg0) {
    void *var_r1;
    void *var_r1_2;

    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return;
    }
    func_0202a1b8(M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6), (s16) M2C_FIELD(arg0, s32 *, 0x34),
                  M2C_FIELD(arg0, u16 *, 0xA), (s32) M2C_FIELD(arg0, u16 *, 0xC), M2C_FIELD(arg0, s32 *, 0x1C), 0x1F);
    func_0202aa14(M2C_FIELD(arg0, s16 *, 0x48), M2C_FIELD(arg0, s16 *, 0x4A), (s16) (M2C_FIELD(arg0, s32 *, 0x34) + 1),
                  M2C_FIELD(arg0, u16 *, 0x4E), (s32) M2C_FIELD(arg0, u16 *, 0x50), &data_02070384, 0xC);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg0 + 0x25;
    } else {
        var_r1 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_0202cc04(M2C_FIELD(arg0, s32 *, 0x20), var_r1, 0x80, 0x28, 2, 2, &data_02070386, 2, 0,
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0x34) + 1));
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) == 0) {
        var_r1_2 = arg0 + 0x25;
    } else {
        var_r1_2 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_0202aa14((s16) ((func_0202bea4(M2C_FIELD(arg0, s32 *, 0x20), var_r1_2) >> 1) + 0x82), 0x24,
                  (s16) (M2C_FIELD(arg0, s32 *, 0x34) + 1), 4U, 0xA, &data_02070382, 0x1F);
}
