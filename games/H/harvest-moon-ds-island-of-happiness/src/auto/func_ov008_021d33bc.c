#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_ov008_021ce020();                       /* extern */
extern M2C_UNK data_ov008_021f769c;
extern M2C_UNK data_ov008_021f76e4;
extern M2C_UNK data_ov008_021f76f0;

void func_ov008_021d33bc(void *arg0) {
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f76e4, &data_ov008_021f76f0, &data_ov008_021f769c, 0x65);
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x174) == NULL) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x174)(
        M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x16C), M2C_FIELD(arg0, s32 *, 0x170), M2C_FIELD(arg0, s32 *, 0x168),
        func_ov008_021ce020(M2C_FIELD(arg0, s32 *, 0x164)), M2C_FIELD(arg0, s32 *, 0x48));
}
