/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02109e10();                   /* extern */
extern M2C_UNK data_0216bc80;
extern M2C_UNK data_0216bca8;
extern M2C_UNK data_0216bccc;

void func_0210083c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02109e10(&data_0216bc80);
            return;
        case 1:
            func_02109e10(&data_0216bca8);
            return;
        case 2:
            func_02109e10(&data_0216bccc);
            return;
    }
}
