/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_0206c770();                                /* extern */
extern u16 data_020d00c4;

u16 func_02081fcc(u16 arg0) {
    if (arg0 != 0) {
        data_020d00c4 = arg0;
    }
    if (data_020d00c4 == 0) {
        data_020d00c4 = func_0206c770();
    }
    data_020d00c4 += 1;
    return data_020d00c4;
}
