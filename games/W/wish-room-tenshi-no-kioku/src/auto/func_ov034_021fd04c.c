#include "m2c.h"

M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_0200b0c8();                   /* extern */
M2C_UNK func_020265f8();             /* extern */
s32 func_02026f18();                             /* extern */
M2C_UNK func_02065148();                      /* extern */
M2C_UNK func_020815ac(); /* extern */
M2C_UNK func_02081c20();          /* extern */
M2C_UNK func_02082800();          /* extern */
M2C_UNK func_02083870(); /* extern */
M2C_UNK func_020840a4(); /* extern */
M2C_UNK func_02085ea4();                   /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aafc();          /* extern */
M2C_UNK func_0208b5e4();                      /* extern */
M2C_UNK func_02098608();              /* extern */
M2C_UNK func_0209b53c();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
M2C_UNK func_ov034_021fcd64();                /* extern */
M2C_UNK func_ov034_021fd47c();                /* extern */
s32 func_ov034_02200ec4();                          /* extern */
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;
extern M2C_UNK func_ov034_021fcc30;

s32 func_ov034_021fd04c(void *arg0) {
    if (func_ov034_02200ec4() != 0) {
        func_02098608(&data_0211020c, func_02026f18(arg0 + 0xc));
    }
    func_ov034_021fcd64(arg0);
    func_020893b4(arg0 + 0xeec, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_ov034_021fd47c(arg0);
    func_02085ea4(&data_020fea78);
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xbf4), 0x10, 8, &func_ov034_021fcc30);
    M2C_FIELD(arg0, s32 *, 0xbf4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xc00), 0x10, 8, &func_ov034_021fcc30);
    M2C_FIELD(arg0, s32 *, 0xc00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    func_0208b5e4(arg0 + 0xbc8);
    func_020840a4(&data_020fea78, 1, 0x2B, 1, 1);
    func_02083870(&data_020fea78, 1, 0x2B);
    func_020815ac(&data_0210bc88, 0, 0);
    func_02065148(arg0);
    func_020265f8(arg0 + 0xc, -1);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    func_0209b53c(arg0 + 0xc10);
    func_0200b0c8(&data_020fdd18);
    return 1;
}
