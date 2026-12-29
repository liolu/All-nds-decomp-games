/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
} Unk3;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
} Obj;

M2C_UNK func_02091d4c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020a4610(void) {
    func_02091d4c((s32) ((Obj *) &data_0212142c)->unk_00, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Obj *) &data_0212142c)->unk_02, 0x01001040);
    func_02091d4c((s32) ((Obj *) &data_0212142c)->unk_04, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Obj *) &data_0212142c)->unk_06, 0x01301040);
    func_02091d4c((s32) ((Obj *) &data_0212142c)->unk_08, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Obj *) &data_0212142c)->unk_0a, 0x01001040);
    func_02091d4c((s32) ((Obj *) &data_0212142c)->unk_0c, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Obj *) &data_0212142c)->unk_0e, 0x01301040);
    func_02091d4c(0xE705, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030, 0x80, 0x011000C0);
    func_02091d4c(0xE705, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030, 0xB0, 0x010000C0);
    func_02091d4c((s32) ((Unk2 *) &data_0212143c)->unk_00, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk2 *) &data_0212143c)->unk_02, 0x01001040);
    func_02091d4c((s32) ((Unk2 *) &data_0212143c)->unk_04, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk2 *) &data_0212143c)->unk_06, 0x01301040);
    func_02091d4c((s32) ((Unk2 *) &data_0212143c)->unk_08, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk2 *) &data_0212143c)->unk_0a, 0x01001040);
    func_02091d4c((s32) ((Unk2 *) &data_0212143c)->unk_0c, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk2 *) &data_0212143c)->unk_0e, 0x01301040);
    func_02091d4c(0xE708, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030, 0xE0, 0x011000C0);
    func_02091d4c(0xE708, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030, 0x110, 0x010000C0);
    func_02091d4c((s32) ((Unk3 *) &data_02121478)->unk_00, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk3 *) &data_02121478)->unk_02, 0x01001040);
    func_02091d4c((s32) ((Unk3 *) &data_02121478)->unk_04, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk3 *) &data_02121478)->unk_06, 0x01301040);
    func_02091d4c((s32) ((Unk3 *) &data_02121478)->unk_08, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk3 *) &data_02121478)->unk_0a, 0x01001040);
    func_02091d4c((s32) ((Unk3 *) &data_02121478)->unk_0c, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk3 *) &data_02121478)->unk_0e, 0x01301040);
    func_02091d4c((s32) ((Unk3 *) &data_02121478)->unk_10, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk3 *) &data_02121478)->unk_12, 0x01001040);
    func_02091d4c((s32) ((Unk3 *) &data_02121478)->unk_14, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030,
                  (s32) ((Unk3 *) &data_02121478)->unk_16, 0x01301040);
    func_02091d4c(0xE70B, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030, 0x140, 0x011000C0);
    func_02091d4c(0xE70B, ((Unk1 *) &data_0213b890)->unk_4c + 0x2030, 0x170, 0x010000C0);
}
