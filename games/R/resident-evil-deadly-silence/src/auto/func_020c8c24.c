/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf78];
    s32 unk_f78;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
    u8 unk_50[0x28];
    s32 unk_78;
} Obj;

M2C_UNK func_0200ef34();                            /* extern */
M2C_UNK func_02053bec();                            /* extern */
M2C_UNK func_02053c54();                         /* extern */
M2C_UNK func_020769b0();                         /* extern */
M2C_UNK func_02076bb4();                         /* extern */
M2C_UNK func_020b3a00();          /* extern */

void func_020c8c24(void) {
    func_02076bb4(((Obj *) &data_0213b890)->unk_4c + 0x108);
    func_020769b0(((Obj *) &data_0213b890)->unk_4c + 0x109);
    func_02076bb4(((Obj *) &data_0213b890)->unk_4c + 0x114);
    func_020769b0(((Obj *) &data_0213b890)->unk_4c + 0x115);
    func_02053c54(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x18));
    func_02053c54(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x1C));
    func_02053bec();
    ((Unk1 *) &data_0213daa8)->unk_74 = (u16) (((Unk1 *) &data_0213daa8)->unk_74 | 7);
    ((Unk1 *) &data_0213daa8)->unk_74 = (u16) (((Unk1 *) &data_0213daa8)->unk_74 | 0x100);
    func_0200ef34();
    ((Unk2 *) &data_0213ad98)->unk_02 = (u8) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x104);
    func_020b3a00(&data_0213be00, 0x20);
    ((Unk3 *) &data_02143cc0)->unk_f78 = (s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xC);
    ((Obj *) &data_0213b890)->unk_78   = 0;
}
