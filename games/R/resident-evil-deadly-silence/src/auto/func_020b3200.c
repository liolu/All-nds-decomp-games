/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

M2C_UNK func_0200ed94();                            /* extern */
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213bdcc;

s32 func_020b3200(void) {
    u8 temp_ip;

    temp_ip = ((Obj *) data_0213daa8)->unk_01;
    data_0213daa8 += 2;
    ((Unk1 *) &data_0213ad98)->unk_04 = (u8) ((Unk1 *) &data_0213ad98)->unk_02;
    ((Unk1 *) &data_0213ad98)->unk_02 = temp_ip;
    func_0200ed94();
    ((Unk2 *) &data_0213bdcc)->unk_44 = (s32) (((Unk2 *) &data_0213bdcc)->unk_44 | 0x100000);
    return 1;
}
