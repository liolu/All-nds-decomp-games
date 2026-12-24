#include "m2c.h"

M2C_UNK func_0201fc84(void *, M2C_UNK *);           /* extern */
extern M2C_UNK data_020389b4;
extern M2C_UNK data_02038aa4;
extern M2C_UNK data_02038af4;

void func_02020344(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x15C) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0201fc84(arg0 + 0x20, &data_02038aa4);
            return;
        case 1:
            func_0201fc84(arg0 + 0x20, &data_02038af4);
            return;
        case 2:
            func_0201fc84(arg0 + 0x20, &data_020389b4);
            return;
    }
}
