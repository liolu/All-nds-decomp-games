/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_0201e750();
extern M2C_UNK data_0207d5e8;

void func_0202eaec(s32 arg0) {
    s32 sp0[3];

    func_0201e750(arg0, &data_0207d5e8);
    *(Copy12 *) sp0 = *(Copy12 *) ((void *) arg0);
}
