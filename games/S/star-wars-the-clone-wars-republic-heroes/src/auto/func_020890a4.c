/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02089404();                   /* extern */
M2C_UNK func_0208944c();                   /* extern */
s32 func_0208949c();                       /* extern */
extern s32 data_020c5ec0;
extern M2C_UNK data_020c5f20;

void func_020890a4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        switch (data_020c5ec0) {                    /* irregular */
            case 0:
                func_02089404(&data_020c5f20);
                return;
            case 3:
                if (func_0208949c(&data_020c5f20) == 0) {
                    data_020c5ec0 = 0;
                    func_0208944c(&data_020c5f20);
                    return;
                }
                break;
            case 4:
                data_020c5ec0 = 0;
                func_0208944c(&data_020c5f20);
                return;
        }
    } else {
        data_020c5ec0 = 0;
        func_0208944c(&data_020c5f20);
    }
}
