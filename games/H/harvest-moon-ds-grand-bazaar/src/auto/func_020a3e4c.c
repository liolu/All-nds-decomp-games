#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208f384();                     /* extern */
s32 func_0208f40c();                                /* extern */
M2C_UNK func_0208f52c();                            /* extern */
M2C_UNK func_0208f5b0();                            /* extern */
M2C_UNK func_0208f634();                            /* extern */
M2C_UNK func_0208f6b8();                            /* extern */
s32 func_0208f844();                                /* extern */
M2C_UNK func_020a427c();                            /* extern */
extern u16 data_02165084;
extern u16 data_02165086;
extern void *data_02272538;

void func_020a3e4c(void) {
    s32 var_r4;

    var_r4 = -1;
    if (data_02165084 & 0x40) {
        func_0208f6b8();
        var_r4 = func_0208f844();
    }
    if (data_02165084 & 0x80) {
        func_0208f634();
        var_r4 = func_0208f844();
    }
    if (data_02165084 & 0x10) {
        func_0208f52c();
        var_r4 = func_0208f844();
    }
    if (data_02165084 & 0x20) {
        func_0208f5b0();
        var_r4 = func_0208f844();
    }
    if (func_0208f40c() != 0) {
        var_r4 = func_0208f844();
        func_020a427c();
    } else if (data_02165086 & 2) {
        func_02020480(0x66);
        M2C_FIELD(data_02272538, s32 *, 0x10) = 0x15;
        func_0205a06c(2);
        func_0200b7f0(5, 2);
    }
    switch (var_r4) {                               /* irregular */
        case -1:
            return;
        case 12:
        case 14:
            func_0208f384(1);
            return;
        default:
            func_0208f384(0);
            return;
    }
}
