#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_02031c8c();         /* extern */
M2C_UNK func_ov008_021cea28();                   /* extern */
M2C_UNK func_ov008_021cea3c();          /* extern */
M2C_UNK func_ov008_021cef94();                      /* extern */
M2C_UNK func_ov008_021cf614();                   /* extern */
M2C_UNK func_ov008_021d3104();                /* extern */
extern M2C_UNK data_ov008_021f7730;
extern M2C_UNK data_ov008_021f7788;
extern M2C_UNK data_ov008_021f779c;
extern M2C_UNK data_ov008_021f782c;
extern M2C_UNK data_ov008_021f7844;

void func_ov008_021d3db8(void *arg0) {
    M2C_UNK (*temp_r2)(void *, void *);

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f779c, &data_ov008_021f7788, &data_ov008_021f7730, 0x139);
    }
    if (M2C_FIELD(arg0, s32 *, 0x12C) == 0) {
        func_0202e148(&data_ov008_021f782c, &data_ov008_021f7788, &data_ov008_021f7730, 0x13A);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0) {
        func_ov008_021cef94();
        func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x1B0));
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    }
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14)  = (s32) M2C_FIELD(arg0, s32 *, 0x12C);
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_ov008_021cea3c(M2C_FIELD(arg0, s32 *, 0x4C), 2);
    func_ov008_021cea28(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    func_ov008_021d3104(arg0 + 0x54);
    func_ov008_021d3104(arg0 + 0x78);
    func_ov008_021d3104(arg0 + 0x9C);
    func_ov008_021d3104(arg0 + 0xC0);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x198) != 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *), 0x1A4);
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg0 + 0x190);
        }
        M2C_FIELD(arg0, s32 *, 0x198) = 0;
        if (func_02031c8c(&data_ov008_021f7844, M2C_FIELD(arg0, s32 *, 0x14), 8) != 0) {
            M2C_FIELD(arg0, s32 *, 0x194) = 0;
            M2C_FIELD(arg0, s32 *, 0x190) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) (M2C_FIELD(arg0, s32 *, 0x130) + 1);
}
