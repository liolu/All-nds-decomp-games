#include "m2c.h"

s32 func_0208bbcc();                                /* extern */
M2C_UNK func_0208c3cc();                          /* extern */
M2C_UNK func_0208c460();                 /* extern */
s32 func_0208c470();                              /* extern */
extern M2C_UNK data_0226e9dc;

void func_02084a9c(s8 arg0) {
    M2C_FIELD(&data_0226e9dc, s8 *, 9) = arg0;
    if (func_0208bbcc() == 0) {
        if (func_0208c470(arg0) != -1) {
            return;
        }
        func_0208c460(arg0, 0);
        func_0208c3cc(arg0);
        return;
    }
    M2C_FIELD(&data_0226e9dc, s8 *, 8)  = 0;
    M2C_FIELD(&data_0226e9dc, s32 *, 0) = 8;
    func_0208c3cc(arg0);
    func_0208c460(arg0, -1);
}
