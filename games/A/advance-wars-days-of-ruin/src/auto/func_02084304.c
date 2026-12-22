#include "m2c.h"

M2C_UNK func_0208435c();                            /* extern */
M2C_UNK func_020843e8();                            /* extern */
extern u16 data_02156e4c;

void func_02084304(void) {
    switch (data_02156e4c) {                        /* irregular */
        case 0:
            func_0208435c();
            return;
        case 1:
            func_020843e8();
            return;
    }
}
