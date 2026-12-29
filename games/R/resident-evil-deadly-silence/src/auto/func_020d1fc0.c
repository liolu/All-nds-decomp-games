/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk2;

typedef struct {
    u8 unk_00[0x76];
    u16 unk_76;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

M2C_UNK func_020b5550();                            /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */
M2C_UNK func_020f8438(s32, u16);                    /* extern */
M2C_UNK func_020f86e8(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020d1fc0(void) {
    func_020b5550();
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xE8) = (u16) ((Unk1 *) &data_0214e5c0)->unk_76;
    func_020f8438(M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2C), s32 *, 0xC),
                  M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xE8));
    func_020f86e8(M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2C), s32 *, 0xC), 1, 0x40);
    if ((s32) ((Unk2 *) &data_02144bc0)->unk_d8 < 0) {
        func_020c4798(3);
    }
}
