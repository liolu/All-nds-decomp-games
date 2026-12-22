/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020078d4();                            /* extern */
M2C_UNK func_02011cf8();                     /* extern */
M2C_UNK func_020309b4();                     /* extern */
M2C_UNK func_02030fe4();                      /* extern */
s32 func_02031140();   /* extern */
M2C_UNK func_02031bf8();                            /* extern */
M2C_UNK func_0204d168();                          /* extern */
M2C_UNK func_0204d2f8();                            /* extern */
extern void *data_020ca580;
extern s16 data_020df950;
extern s16 data_020df954;
extern s32 data_020df95c;
extern s32 data_020df960;
extern M2C_UNK data_0213ca78;

void func_02031980(s32 arg0, s8 arg1, s8 arg2) {
    func_02031bf8();
    func_02030fe4(arg1, arg2);
    func_020078d4();
    func_02011cf8(2);
    data_020df954 = -1;
    data_020df950 = -1;
    func_020309b4(1);
    if (func_02031140(arg1, arg2, 0, 0, 1) == 0) {
        do {

        } while (func_02031140(arg1, arg2, 0, 0, 0) == 0);
    }
    func_020309b4(0);
    M2C_FIELD(&data_0213ca78, s8 *, 8)      = arg2;
    data_020df960                           = -1;
    data_020df95c                           = (s32) arg2;
    M2C_FIELD(data_020ca580, s8 *, 0x1B515) = arg1;
    func_0204d168(arg2);
    func_0204d2f8();
}
