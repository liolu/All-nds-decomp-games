#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_ov008_021cea28();                   /* extern */
M2C_UNK func_ov008_021cea3c();          /* extern */
M2C_UNK func_ov008_021cf614();                   /* extern */
M2C_UNK func_ov008_021d2bb4();                /* extern */
M2C_UNK func_ov008_021d3438();                      /* extern */
M2C_UNK func_ov008_021d343c();                      /* extern */
s32 func_ov008_021d64a4();                          /* extern */
M2C_UNK func_ov008_021d64ac();                   /* extern */
M2C_UNK func_ov008_021d6c88();                /* extern */
extern M2C_UNK data_ov008_021f771c;
extern M2C_UNK data_ov008_021f7788;
extern M2C_UNK data_ov008_021f779c;
extern M2C_UNK data_ov008_021f77a8;
extern M2C_UNK data_ov008_021f77c4;
extern M2C_UNK data_ov008_021f77ec;
extern M2C_UNK data_ov008_021fdf68;

s32 func_ov008_021d3ac4(void *arg0) {
    M2C_UNK (*temp_r2)(void *, void *);
    s32 temp_r0;
    s32 temp_r1;

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f779c, &data_ov008_021f7788, &data_ov008_021f771c, 0xB9);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_0202e148(&data_ov008_021f77a8, &data_ov008_021f7788, &data_ov008_021f771c, 0xBA);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= (s32) M2C_FIELD(&data_ov008_021fdf68, s32 *, 0xC)) {
        func_0202e148(&data_ov008_021f77c4, &data_ov008_021f7788, &data_ov008_021f771c, 0xBB);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_0202e148(&data_ov008_021f77ec, &data_ov008_021f7788, &data_ov008_021f771c, 0xBC);
    }
    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 < 0) {
        return 0;
    }
    if (temp_r1 >= (s32) M2C_FIELD(&data_ov008_021fdf68, s32 *, 0xC)) {
        return 0;
    }
    func_ov008_021d3438();
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x14));
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x18));
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x24));
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x2C));
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x12C));
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x188));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != -1) {
        func_ov008_021cea3c(temp_r0, 2);
        func_ov008_021cea28(M2C_FIELD(arg0, s32 *, 0x4C));
    }
    func_ov008_021d2bb4(arg0 + 0x54);
    func_ov008_021d2bb4(arg0 + 0x78);
    func_ov008_021d2bb4(arg0 + 0x9C);
    func_ov008_021d2bb4(arg0 + 0xC0);
    func_ov008_021d2bb4(arg0 + 0xE4);
    if (M2C_FIELD(arg0, s32 *, 0x164) != 0) {
        func_ov008_021d6c88(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x160) != 0) && (func_ov008_021d64a4() != 0)) {
        func_ov008_021d64ac(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x198) != 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *), 0x1A4);
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg0 + 0x190);
        }
        M2C_FIELD(arg0, s32 *, 0x198) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0)                 = 0;
    M2C_FIELD(&data_ov008_021fdf68, s32 *, 0) = (s32) (M2C_FIELD(&data_ov008_021fdf68, s32 *, 0) - 1);
    func_ov008_021d343c();
    return 1;
}
