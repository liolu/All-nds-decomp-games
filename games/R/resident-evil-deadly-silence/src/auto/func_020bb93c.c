/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x17d];
    void *unk_188;
} Obj;

s32 func_020772e4();
M2C_UNK func_0207729c();                      /* extern */
M2C_UNK func_020bb8c8();                            /* extern */
M2C_UNK func_020f4658();              /* extern */
void *func_020f8798();                           /* extern */

void func_020bb93c(void) {
    u8 temp_r2;
    u8 var_r0;
    Unk2 *temp_r0;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (((Obj *) data_027e000c)->unk_188);
    if (temp_r4 != 0) {
        if (temp_r4->unk_04 != 0) {
            func_0207729c((u8 *) temp_r4 + 4);
        }
        temp_r2 = ((Obj *) data_027e000c)->unk_09;
        if ((temp_r2 == 0x23) && (((Obj *) data_027e000c)->unk_0a == 6)) {
            var_r0 = 0x91;
        } else {
            var_r0 = *(u8 *) ((s8 *) *((M2C_UNK *) ((s8 *) &data_02122064 + ((temp_r2 - 0x20) * 4))) +
                              ((Obj *) data_027e000c)->unk_0a);
        }
        temp_r4->unk_04 = func_020772e4(var_r0);
        temp_r0         = (Unk2 *) (func_020f8798(M2C_FIELD(temp_r4->unk_04, s32 *, 4)));
        temp_r4->unk_0c = (void *) ((u8 *) temp_r0 + M2C_FIELD(((u8 *) temp_r0 + temp_r0->unk_0e), s32 *, 0xC));
        func_020f4658((u8 *) temp_r4 + 0x20, temp_r4->unk_0c);
        func_020bb8c8();
    }
}
