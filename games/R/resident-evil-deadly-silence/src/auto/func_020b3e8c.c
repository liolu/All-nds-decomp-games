/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

s32 func_020b3e8c(void) {
    u16 temp_r3;
    Obj *temp_ip;

    temp_ip       = (Obj *) ((void *) data_0213daa8);
    data_0213daa8 = (s32) ((u8 *) temp_ip + 6);
    temp_r3       = temp_ip->unk_02;
    if ((s32) (u16) (((Unk1 *) &data_02144bc0)->unk_88 - temp_r3) <= (s32) (temp_ip->unk_04 - temp_r3)) {
        return 1;
    }
    return 0;
}
