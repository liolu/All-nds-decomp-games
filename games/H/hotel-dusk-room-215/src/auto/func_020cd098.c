/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c38ec(); /* extern */
M2C_UNK func_020c95a4();                            /* extern */
s32 func_020cc954();                         /* extern */
M2C_UNK func_020cca58();                   /* extern */
s32 func_020cce88();                                /* extern */
extern s32 data_021fc148;
extern M2C_UNK data_021fc14c;
extern M2C_UNK data_021fc160;
extern M2C_UNK func_020cce0c;
extern M2C_UNK func_020cce54;

s32 func_020cd098(void) {
    if (data_021fc148 != 0) {
        return func_020cce88();
    }
    data_021fc148 = 1;
    if (func_020cc954(2) == 0) {
        return 0;
    }
    func_020c38ec(0, &data_021fc160, 0x4C);
    func_020cca58(&func_020cce54);
    M2C_FIELD(&data_021fc14c, M2C_UNK **, 0) = &func_020cce0c;
    M2C_FIELD(&data_021fc14c, s32 *, 4)      = 0;
    func_020c95a4();
    return 1;
}
