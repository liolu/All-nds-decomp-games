/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048f20();                   /* extern */
extern u8 data_021465fc;
extern M2C_UNK data_021466b4;

void func_02048c78(void) {
    if (data_021465fc != 0) {
        func_02048f20(&data_021466b4);
    }
}
