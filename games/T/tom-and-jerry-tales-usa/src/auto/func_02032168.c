#include "m2c.h"

s32 func_02059288(void *, void *);
extern u8 data_0208870c[];
extern u8 data_0208874c[];

s32 func_02032168(void *arg0) {
    s32 i;
    u8 *p;
    i = 0;
    if ((s32) * (u16 *) (data_0208870c + 2) > 0) {
        p = data_0208874c;
        do {
            if (func_02059288(p + 0x1C, arg0) == 0) {
                return i;
            }
            i++;
            p += 0x2C;
        } while (i < *(u16 *) (data_0208870c + 2));
    }
    return -1;
}
