#include "m2c.h"

M2C_UNK func_0203192c();                            /* extern */
M2C_UNK func_02031b78();                     /* extern */
M2C_UNK func_0203330c();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_02089d80();                            /* extern */
extern u8 data_0216507c;

void func_020a03e0(void) {
    func_0205a06c(0xA);
    if (data_0216507c == 2) {
        func_02089d80();
        return;
    }
    func_0203192c();
    func_02031b78(0);
    func_0203330c(0);
}
