/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_0205eab8();                     /* extern */
M2C_UNK func_0205eb00();                     /* extern */
M2C_UNK func_0205ec90();          /* extern */
M2C_UNK func_0205f4d8();                   /* extern */
extern s32 data_02195b4c;
extern s32 data_02195b78;
extern M2C_UNK data_02195b7c;
extern M2C_UNK func_02000ea8;
extern M2C_UNK func_0204f6f4;

void func_0204f670(s32 arg0) {
    data_02195b4c = 0;
    if (arg0 == 0) {
        data_02195b78 = 1;
    } else {
        data_02195b78 = 0;
    }
    VBlankIntrWait();
    func_0205eab8(1);
    if (arg0 != 0) {
        func_0205ec90(1, &func_0204f6f4);
    } else {
        func_0205f4d8(&data_02195b7c);
        func_0205ec90(1, &func_02000ea8);
    }
    func_0205eb00(1);
}
