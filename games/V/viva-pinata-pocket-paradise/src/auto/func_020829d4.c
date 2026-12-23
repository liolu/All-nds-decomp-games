/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080fcc();                                /* extern */
s32 func_0208112c();                  /* extern */
extern M2C_UNK data_020ce540;

s32 func_020829d4(s32 arg0) {
    if (func_0208112c(&data_020ce540, arg0) != 0) {
        return func_02080fcc();
    }
    return -1;
}
