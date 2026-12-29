/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk2;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2c];
    u8 unk_c0;
} Obj;

typedef void (*Handler)(void *);

void func_020ad960(void);
extern Handler data_0213aee4[];
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213daa8;

void func_020a77a0(Obj *arg0) {
    if (arg0->unk_93 == 0) {
        if ((((Unk1 *) &data_0213bdcc)->unk_44 & 0x40) || (arg0->unk_c0 & 0x80)) {
            ((Unk2 *) &data_0213daa8)->unk_74 = (u16) (((Unk2 *) &data_0213daa8)->unk_74 | 0x40);
        }
        arg0->unk_c0 = (u8) (arg0->unk_c0 & ~0x80);
        func_020ad960();
    }
    data_0213aee4[arg0->unk_91](arg0);
}
