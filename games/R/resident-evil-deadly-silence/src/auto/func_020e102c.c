/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0212ff08;
extern s32 data_0212ff0c;

typedef struct {
    s8 used;
    s8 stat;
    s8 unk2;
    s8 unk3;
    void *unk4;
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s8 unk44;
    s8 unk45;
    s8 unk46;
    s8 unk47;
    s8 unk48;
    s8 unk49;
    s8 unk4A;
    s8 unk4B;
    s32 unk4C;
    char *unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Stm;

extern Stm data_0214f600[4];
void func_020e118c(Stm *stm, void *a, s32 b, s32 c, void *d);

Stm *func_020e102c(void *a, s32 b, s32 c, void *d) {
    Stm *stm = 0;
    s32 i;

    for (i = 0; i < data_0212ff08; i++) {
        stm = &data_0214f600[data_0212ff0c + i];
        if (stm->used == 0) {
            break;
        }
    }
    if (i == data_0212ff08) {
        return 0;
    }
    func_020e118c(stm, a, b, c, d);
    stm->unk3 = 0;
    return stm;
}
