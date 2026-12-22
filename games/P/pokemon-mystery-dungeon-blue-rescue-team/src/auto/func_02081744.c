/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02079abc();                            /* extern */
s32 func_02079ca0();                /* extern */
M2C_UNK func_02079cc8();          /* extern */
M2C_UNK func_0208147c();                            /* extern */
M2C_UNK func_02081578();                            /* extern */
extern s32 data_02138768;
extern s32 data_0213876c;
extern M2C_UNK func_020814dc;
extern M2C_UNK func_0208153c;

void func_02081744(void) {
    if (data_02138768 != 0) {
        return;
    }
    data_02138768 = 1;
    func_0208147c();
    func_02079abc();
    do {

    } while (func_02079ca0(0xD, 1) == 0);
    func_02079cc8(0xD, &func_0208153c);
    func_02081578();
    func_02079cc8(0xD, NULL);
    func_02079cc8(0xD, &func_020814dc);
    data_0213876c = 0;
}
