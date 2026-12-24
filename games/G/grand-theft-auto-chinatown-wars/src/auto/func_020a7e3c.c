/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205ea90();              /* extern */
M2C_UNK func_0205eaac();              /* extern */
extern M2C_UNK data_021e1110;

void func_020a7e3c(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0205ea90(&data_021e1110, arg2);
            return;
        case 1:
            func_0205eaac(&data_021e1110, arg2);
            return;
    }
}
