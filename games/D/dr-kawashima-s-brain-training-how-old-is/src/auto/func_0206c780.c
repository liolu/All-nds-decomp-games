/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020516e4();                       /* extern */
s32 func_02051720();                    /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_02067988();      /* extern */
s32 func_02067b04();                             /* extern */
void *func_020867e4(); /* extern */
M2C_UNK func_0208c8f0();                 /* extern */
extern M2C_UNK data_020d2c98;
extern M2C_UNK data_020d2cb4;
extern M2C_UNK data_020d2cd0;
extern M2C_UNK data_020d2cec;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;

void *func_0206c780(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    void *var_r0;
    void *var_r0_2;

    M2C_FIELD(arg0, void **, 4) = func_020516e4(0xC);
    temp_r8                     = (func_02067b04(arg9) + 3) & ~3;
    M2C_FIELD(arg0, s32 *, 0)   = func_02051720(temp_r8, 0);
    func_02067988(arg9, M2C_FIELD(arg0, s32 *, 0), temp_r8, 0);
    func_0208c8f0(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, void **, 0x30) = NULL;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    if (arg2 != 0) {
        var_r0 = func_020516e4(0xE4);
        if (var_r0 != NULL) {
            var_r0 = func_020867e4(var_r0, 0, 0, 0, 0x100, 0xC0, arg8, arg7, arg1, arg2, arg3, M2C_FIELD(arg0, void **, 4), 0,
                                   0, 0);
        }
        M2C_FIELD(arg0, void **, 0x30)                           = var_r0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0xCC) = (void *) (arg0 + 0x40);
        temp_r6                                                  = arg3 << 5;
        func_02067760(&data_020d2c98, &func_02004730, 0, temp_r6, 0x10);
        func_02067760(&data_020d2cb4, &func_02004730, 0, temp_r6 + 0x10, 0x10);
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
    }
    if (arg5 != 0) {
        var_r0_2 = func_020516e4(0xE4);
        if (var_r0_2 != NULL) {
            var_r0_2 = func_020867e4(var_r0_2, 0, 0, 0, 0x100, 0xC0, arg8, arg7, arg4, arg5, arg6, M2C_FIELD(arg0, void **, 4),
                                     0, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x34)                           = var_r0_2;
        temp_r5                                                  = arg6 << 5;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0xCC) = (void *) (arg0 + 0x40);
        func_02067760(&data_020d2cd0, &func_020046d0, 0, temp_r5, 0x10);
        func_02067760(&data_020d2cec, &func_020046d0, 0, temp_r5 + 0x10, 0x10);
        M2C_FIELD(arg0, s32 *, 0x24) = arg6;
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    return arg0;
}
