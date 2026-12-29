/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0xfda];
    s8 unk_fda;
} Unk2;

typedef struct {
    u8 unk_00[0x23c];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x7];
    u8 unk_0b;
    u8 unk_0c[0x84];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
    u8 unk_a3[0x49];
    u16 unk_ec;
} Obj;

void func_020adad0(M2C_UNK);

void func_020a7eb0(Obj *arg0) {
    Unk3 *temp_r1;

    if (arg0->unk_90 != 0) {
        if (((Unk1 *) &data_0213daa8)->unk_23c != 0) {
            arg0->unk_90                       = (u8) ((Unk1 *) &data_0213daa8)->unk_23c;
            arg0->unk_91                       = (u8) ((Unk1 *) &data_0213daa8)->unk_23d;
            arg0->unk_92                       = (u8) ((Unk1 *) &data_0213daa8)->unk_23e;
            arg0->unk_93                       = (u8) ((Unk1 *) &data_0213daa8)->unk_23f;
            ((Unk1 *) &data_0213daa8)->unk_23c = 0U;
            if (((Unk1 *) &data_0213daa8)->unk_245 != 0) {
                ((Unk1 *) &data_0213daa8)->unk_245 = 0U;
                ((Unk2 *) &data_02143cc0)->unk_fda = 0;
            }
        }
        if (((Unk1 *) &data_0213daa8)->unk_240 != 0) {
            func_020adad0((s32) (u16) ((Unk1 *) &data_0213daa8)->unk_240);
            *M2C_FIELD(arg0->unk_00, s32 **, 0x10) = arg0->unk_a2 << 0xC;
            ((Unk1 *) &data_0213daa8)->unk_240     = 0;
            if (arg0->unk_ec & 1) {
                temp_r1         = (Unk3 *) M2C_FIELD(arg0->unk_00, s32 **, 0x10);
                temp_r1->unk_00 = M2C_FIELD(temp_r1->unk_08, u16 *, 4) << 0xC;
            }
        }
    }
    arg0->unk_0b                       = (u8) (arg0->unk_0b | ((Unk1 *) &data_0213daa8)->unk_244);
    ((Unk1 *) &data_0213daa8)->unk_244 = 0U;
}
