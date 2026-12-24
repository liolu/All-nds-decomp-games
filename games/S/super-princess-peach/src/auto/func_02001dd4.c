/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001cd0(s32, void *);                 /* extern */
s32 func_02001d88();                                /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_021499f8;

void *func_02001dd4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021499f8;
    if (func_02001d88() != 0) {
        func_02001cd0(M2C_FIELD(arg0, s32 *, 4), arg0);
    }
    func_0200cbb4(arg0);
    return arg0;
}
