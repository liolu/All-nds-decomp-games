/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_02002300();
void func_02079c50();
extern s32 data_020be0f8;
extern M2C_UNK data_ov009_020c8f34;

void func_ov009_020be5b0(s32 arg0) {
    s32 sp0[3];

    func_02002300(8);
    *(Copy12 *) sp0 = *(Copy12 *) &data_ov009_020c8f34;
    func_02079c50(data_020be0f8, sp0);
}
