/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();           /* extern */
M2C_UNK func_02004184();              /* extern */
void *func_0200edac();                              /* extern */
M2C_UNK func_02010008();                 /* extern */
M2C_UNK func_02010080();                 /* extern */
void *func_020517e0(); /* extern */
M2C_UNK func_02071538();               /* extern */
M2C_UNK func_0207166c();               /* extern */
M2C_UNK func_02077448(); /* extern */
s32 func_0207cb78();                        /* extern */
M2C_UNK func_0207e8a0();   /* extern */
void *func_02083010();                      /* extern */
extern M2C_UNK data_020bb5a8;
extern M2C_UNK data_020bb5b4;
extern M2C_UNK data_020bb5c0;
extern M2C_UNK data_020bb5d0;
extern s32 data_027e00d0;
extern M2C_UNK data_027e0168;
extern M2C_UNK func_020103a4;

void func_020103ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp18;
    void *var_r0;
    void *var_r4;

    sp18   = arg1;
    var_r4 = func_02083010(0x310, 0x42);
    if (var_r4 != NULL) {
        var_r4 = func_0200edac();
    }
    if (var_r4 != NULL) {
        func_02077448(data_027e00d0, var_r4, 0x59, 4, 0, 0, 0);
        if (M2C_FIELD(&data_020bb5a8, void **, 0x10) != var_r4) {
            if (M2C_FIELD(&data_020bb5a8, void **, 0x10) != NULL) {
                func_02004184(M2C_FIELD(&data_020bb5a8, void **, 0x10) + 4, &data_020bb5b4);
            }
            M2C_FIELD(&data_020bb5a8, void **, 0x10) = var_r4;
            if (var_r4 != NULL) {
                func_02004174(var_r4 + 4, &data_020bb5b4);
            }
        }
        M2C_FIELD(&data_020bb5a8, s32 *, 0x14) = arg2;
        if (M2C_FIELD(&data_020bb5a8, s32 *, 0x1C) != arg3) {
            if (M2C_FIELD(&data_020bb5a8, s32 *, 0x1C) != 0) {
                func_02004184(M2C_FIELD(&data_020bb5a8, s32 *, 0x1C) + 4, &data_020bb5c0);
            }
            M2C_FIELD(&data_020bb5a8, s32 *, 0x1C) = arg3;
            if (arg3 != 0) {
                func_02004174(arg3 + 4, &data_020bb5c0);
            }
        }
        M2C_FIELD(var_r4, s32 *, 0x304) = arg4;
        if (arg0 != 0) {
            func_02010008(var_r4, func_0207cb78(sp18, 0));
            func_02010080(var_r4, arg0);
        }
    }
    func_02071538(1, 0x34, 0);
    func_0207166c(1, 0x34, 0x1C);
    func_0207e8a0(&data_027e0168, &data_020bb5d0, 7);
    var_r0 = func_02083010(0x50, 0x42);
    if (var_r0 != NULL) {
        var_r0 = func_020517e0(var_r0, 0, 0x2655, 0x1C5C, 0xF1, 0xF, 0x100, &func_020103a4, 0, 1);
    }
    M2C_FIELD(&data_020bb5a8, void **, 0x20) = var_r0;
    M2C_FIELD(var_r0, M2C_UNK **, 0x28)      = &data_020bb5d0;
    M2C_FIELD(var_r0, s16 *, 0x26)           = 0x400;
}
