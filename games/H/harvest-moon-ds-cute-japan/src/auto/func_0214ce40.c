/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214b428();                     /* extern */
M2C_UNK func_0214b5b8();          /* extern */
M2C_UNK func_0214cd9c();                     /* extern */
extern u16 data_022ed570;
extern s32 data_022ed574;
extern M2C_UNK data_022ed578;
extern M2C_UNK func_0214cdb8;

void func_0214ce40(void) {
    if (data_022ed570 != 0) {
        return;
    }
    data_022ed570 = 1;
    func_0214cd9c(0);
    M2C_FIELD(&data_022ed578, s32 *, 0) = 0;
    M2C_FIELD(&data_022ed578, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0214b5b8(8, &func_0214cdb8);
    func_0214b428(8);
    data_022ed574 = 0;
}
