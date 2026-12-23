/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e0bbc();                   /* extern */
extern M2C_UNK data_0214f7b8;
extern M2C_UNK data_0214f7e0;
extern M2C_UNK data_0214f804;

void func_020e48e4(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_020e0bbc(&data_0214f7b8);
            return;
        case 1:
            func_020e0bbc(&data_0214f7e0);
            return;
        case 2:
            func_020e0bbc(&data_0214f804);
            return;
    }
}
