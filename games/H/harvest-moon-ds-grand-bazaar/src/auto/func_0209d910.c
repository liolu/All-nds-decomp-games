#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208a40c();                            /* extern */
M2C_UNK func_0209e10c();                            /* extern */
extern u8 data_0216507c;

void func_0209d910(void) {
    func_0209e10c();
    if (data_0216507c == 2) {
        func_0208a40c();
    }
    func_0205a06c(0xA);
    func_0200b150(1);
    func_0200b7f0(5, 2);
}
