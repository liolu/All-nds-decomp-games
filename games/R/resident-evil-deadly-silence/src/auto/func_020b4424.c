/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd5];
    u8 unk_fd5;
    u8 unk_fd6[0x6];
    s8 unk_fdc;
    u8 unk_fdd[0x9];
    u8 unk_fe6;
    s8 unk_fe7;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x23c];
    s32 unk_240;
} Obj;

s32 func_02059bcc(M2C_UNK *, u8);                   /* extern */
M2C_UNK func_020b5080(M2C_UNK, u8, M2C_UNK, u8);    /* extern */

s32 func_020b4424(void) {
    u8 temp_r3;
    u8 temp_r4;
    u8 temp_r5;

    temp_r5                          = M2C_FIELD(((Obj *) &data_0213daa8)->unk_00, u8 *, 2);
    temp_r4                          = M2C_FIELD(((Obj *) &data_0213daa8)->unk_00, u8 *, 3);
    temp_r3                          = M2C_FIELD(((Obj *) &data_0213daa8)->unk_00, u8 *, 1) + 2;
    ((Obj *) &data_0213daa8)->unk_00 = (void *) (((Obj *) &data_0213daa8)->unk_00 + 4);
    func_020b5080(8, ((Unk1 *) &data_02143cc0)->unk_fd5, 0, temp_r3);
    ((Obj *) &data_0213daa8)->unk_240  = func_02059bcc(&data_02144c04, temp_r5);
    ((Unk1 *) &data_02143cc0)->unk_fe6 = temp_r4;
    ((Unk1 *) &data_02143cc0)->unk_fdc = 0;
    ((Unk1 *) &data_02143cc0)->unk_fe7 = 0;
    return 1;
}
