#include "m2c.h"

M2C_UNK func_02048a34();                   /* extern */
extern M2C_UNK data_020fa6c0;
extern M2C_UNK data_020fa6e8;
extern M2C_UNK data_020fa70c;

void func_0204cd3c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02048a34(&data_020fa6c0);
            return;
        case 1:
            func_02048a34(&data_020fa6e8);
            return;
        case 2:
            func_02048a34(&data_020fa70c);
            return;
    }
}
