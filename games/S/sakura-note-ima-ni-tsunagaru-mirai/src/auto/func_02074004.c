#include "m2c.h"

s32 func_0204303c();     /* extern */
extern M2C_UNK data_021c0648;

void func_02074004(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0204303c(&data_021c0648, 2, 0);
            return;
        case 1:
            func_0204303c(&data_021c0648, 2, 2);
            return;
        case -1:
            if (func_0204303c(&data_021c0648, 2, 2) > 0) {
                func_0204303c(&data_021c0648, 2, 2);
                return;
            }
            func_0204303c(&data_021c0648, 2, 0);
            return;
    }
}
