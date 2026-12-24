#include "m2c.h"

M2C_UNK func_0201fc84(void *, M2C_UNK *);           /* extern */
extern M2C_UNK data_02038a04;
extern M2C_UNK data_02038a54;
extern M2C_UNK data_02038b44;

void func_020203a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0201fc84(arg0 + 0xBC, &data_02038a04);
            return;
        case 1:
            func_0201fc84(arg0 + 0xBC, &data_02038a54);
            return;
        case 2:
            func_0201fc84(arg0 + 0xBC, &data_02038b44);
            return;
    }
}
