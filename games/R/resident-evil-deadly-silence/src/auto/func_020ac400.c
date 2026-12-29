/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfdc];
    s8 unk_fdc;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
} Obj;

s32 func_02059b28(void **);                         /* extern */
M2C_UNK func_020ac39c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020adad0(M2C_UNK);                     /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144cc0;

void func_020ac400(void) {
    M2C_UNK var_r0;
    s32 temp_r0;
    Unk1 *temp_ip;

    if (((Obj *) &data_02144cc0)->unk_0a != 0) {
        temp_r0 = func_02059b28(((void **) data_027e000c));
        if (temp_r0 != 2) {
            if (temp_r0 == 0) {
                var_r0 = 0x95;
            } else {
                var_r0 = 0x7F;
            }
            func_020adad0(var_r0);
            temp_ip                            = (Unk1 *) M2C_FIELD(*((void **) data_027e000c), void **, 0x10);
            temp_ip->unk_00                    = (s32) (M2C_FIELD(temp_ip->unk_08, u16 *, 4) << 0xC);
            ((Unk2 *) &data_02143cc0)->unk_fdc = 0;
            func_020ac39c(0, 0x1000);
        }
    }
}
