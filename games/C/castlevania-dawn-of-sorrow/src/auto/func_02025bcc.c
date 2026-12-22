/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02018504();                     /* extern */
M2C_UNK func_0202544c();                            /* extern */
M2C_UNK func_0202552c();                          /* extern */
s32 func_0202565c();   /* extern */
M2C_UNK func_02025db0();                            /* extern */
extern s32 data_0211504c;
extern M2C_UNK data_02115068;

void func_02025bcc(s32 arg0, s8 arg1) {
    func_02025db0();
    func_0202552c(arg1);
    func_0202544c();
    func_02018504(2);
    if (func_0202565c(arg1, 0, 0, 1) == 0) {
        do {

        } while (func_0202565c(arg1, 0, 0, 0) == 0);
    }
    M2C_FIELD(&data_02115068, s8 *, 8) = arg1;
    data_0211504c                      = (s32) arg1;
}
