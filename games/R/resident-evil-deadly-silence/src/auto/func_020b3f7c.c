/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x42];
    s16 unk_42;
    u8 unk_44[0x2];
    s16 unk_46;
} Obj;

extern u8 *data_0213daa8;
extern void *data_0214d068[];
extern void *data_0214dbec[];

s32 func_020b3f7c(void) {
    u8 *src;
    u8 *obj;
    u8 temp_r1;

    src           = data_0213daa8;
    data_0213daa8 = src + 6;
    temp_r1       = src[1];
    if (temp_r1 < 0x80) {
        obj = data_0214d068[temp_r1];
    } else {
        obj = data_0214dbec[temp_r1 & 0x7F];
    }
    if (obj[8] != 0) {
        ((Obj *) obj)->unk_42 = ((Unk1 *) src)->unk_02;
        ((Obj *) obj)->unk_46 = ((Unk1 *) src)->unk_04;
    }
    return 1;
}
