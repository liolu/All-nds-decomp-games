/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf08];
    s32 unk_f08;
} Obj;

void func_02070438();
void func_0200eedc();

void func_0200ef34(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) &data_02143cc0)->unk_f08;
    if (temp_r0 != 0) {
        ((Obj *) &data_02143cc0)->unk_f08 = 0;
        func_02070438(temp_r0);
        func_0200eedc();
    }
}
