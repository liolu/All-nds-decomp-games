/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02002288();
void func_02041b3c();
void func_0203cb6c();
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;
void func_0203db24(s32 arg0) {
    s32 tmp_0;
    s32 sp0[3];
    *((s8 *) (((s8 *) arg0) + 0xAE))  = 0x1;
    tmp_0                             = *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x11C)))) + 0x24));
    *((s32 *) (((s8 *) sp0) + 0))     = *((s32 *) (0x20 + ((s8 *) (*((void **) (((s8 *) arg0) + 0x11C))))));
    *((s32 *) (((s8 *) sp0) + 4))     = 0;
    *((s32 *) (((s8 *) sp0) + 8))     = tmp_0;
    *((s16 *) (((s8 *) arg0) + 0xD8)) = (s16) func_02002288(sp0, &data_0207aa24);
    *((s16 *) (((s8 *) arg0) + 0xDA)) = (s16) func_02002288(sp0, &data_0207aa30);
    if ((*((s32(**)())(((s8 *) (*(*((void ***) (((s8 *) arg0) + 0x120))))) + 0x10)))(*((void ***) (((s8 *) arg0) + 0x120))) ==
        0) {
        func_02041b3c(*((void ***) (((s8 *) arg0) + 0x120)));
        return;
    }
    if ((*((s32(**)())(((s8 *) (*(*((void ***) (((s8 *) arg0) + 0x120))))) + 0x10)))(*((void ***) (((s8 *) arg0) + 0x120))) ==
        2) {
        func_0203cb6c((s32) (*((void ***) (((s8 *) arg0) + 0x120))));
    }
}
