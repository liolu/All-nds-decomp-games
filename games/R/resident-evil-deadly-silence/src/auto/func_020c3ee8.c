/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
    s8 unk_0f;
} Unk3;

typedef struct {
    u8 unk_00[0xf88];
    s32 unk_f88;
    s32 unk_f8c;
    s32 unk_f90;
} Unk2;

typedef struct {
    u8 unk_00[0xb4];
    u8 unk_b4;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x14];
    s8 unk_16;
} Obj;

void func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02072cb4(void);
void func_02072dc8(M2C_UNK, M2C_UNK);
void func_020883f4(void);
M2C_UNK func_02088648(void);
void func_020b68dc(void);
void func_020b6f14(void);
void func_020b8374(void);
void func_020c3dc8(void);

extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_0214ccc0;

void func_020c3ee8(void) {
    if (((Obj *) &data_0213b890)->unk_00 == 2) {
        func_020b8374();
        func_020b6f14();
        if (func_02088648() != 0) {
            func_020883f4();
        } else if ((((Unk1 *) &data_0213b2b4)->unk_b4 != 3) && (((Unk1 *) &data_0213b2b4)->unk_b4 != 6)) {
            func_020c3dc8();
        } else {
            func_020b68dc();
        }
        if (((Unk2 *) &data_0214ccc0)->unk_f88 != 0) {
            ((Unk3 *) &data_02143cc0)->unk_0e = 1;
            data_027e000c                     = (void *) (((Unk2 *) &data_0214ccc0)->unk_f90);
            func_02072dc8(((Unk2 *) &data_0214ccc0)->unk_f88, ((Unk2 *) &data_0214ccc0)->unk_f8c);
            ((Unk3 *) &data_02143cc0)->unk_0f = 0;
            func_02072cb4();
            ((Unk3 *) &data_02143cc0)->unk_0e = 0;
        }
    }
    ((Obj *) &data_0213b890)->unk_16 = 0;
    ((Obj *) &data_0213b890)->unk_01 = 5;
    func_0206fcf8(0, 2, 0, 0x100);
}
