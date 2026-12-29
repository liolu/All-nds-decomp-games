/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01[0x3];
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x4];
    void *unk_10;
} Obj;

void func_02070438(M2C_UNK);
void func_0210224c(void);
void func_021022a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102318(void);

void func_020762e4(Obj *arg0) {
    Unk1 *temp_r4;

    func_02102318();
    func_021022a4(arg0->unk_00, arg0->unk_04, arg0->unk_08);
    func_0210224c();
    temp_r4 = (Unk1 *) (arg0->unk_10);
    func_02070438(temp_r4->unk_04);
    temp_r4->unk_04 = 0;
    temp_r4->unk_00 = (u8) (temp_r4->unk_00 | 0x20);
}
