/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0x28a];
    s16 unk_28a;
    u8 unk_28c[0x28];
    void *unk_2b4;
    u8 unk_2b8[0x204];
    u8 unk_4bc;
} Obj;

s32 func_0208b7f4(Obj *arg0) {
    s32 var_lr;
    u8 temp_r0;
    Unk1 *temp_ip;

    temp_ip = (Unk1 *) (arg0->unk_2b4);
    var_lr  = 0;
    if (((s32) arg0->unk_28a > (s32) (temp_ip->unk_02 + 3)) && (arg0->unk_4bc != 0)) {
        temp_r0 = temp_ip->unk_03;
        if ((temp_r0 != 0) && (temp_r0 != 5)) {
            var_lr = 1;
        }
    }
    return var_lr;
}
