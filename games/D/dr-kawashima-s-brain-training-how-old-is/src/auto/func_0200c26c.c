/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02008ffc();
s32 func_020091cc();
void func_020091f4();
extern u16 data_020d8200;
extern u16 data_020d8204;
extern M2C_UNK func_0200bef0;

void func_0200c26c(void) {
    if (data_020d8200 != 0) {
        return;
    }
    data_020d8200                       = 1;
    M2C_FIELD(&data_020d8204, s32 *, 0) = 0;
    M2C_FIELD(&data_020d8204, s32 *, 4) = 0;
    func_02008ffc();
    do {

    } while (func_020091cc(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_020091f4(9, &func_0200bef0);
}
