/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

void func_020deb88(M2C_UNK);
void func_020e1920(M2C_UNK);
void func_020e6618(void);
void func_020e6624(void);
void func_020ec204(M2C_UNK);
void func_020ec268(M2C_UNK);
void func_020ec440(void);

void func_020ea1cc(Obj *arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    if ((s32) arg0 == 0) {
        func_020deb88((s32) &data_02132568);
        return;
    }
    func_020e1920((s32) arg0);
    temp_r5 = (Unk1 *) M2C_FIELD(arg0->unk_04, void **, 4);
    temp_r4 = M2C_FIELD(temp_r5, volatile s32 *, 0xB4);
    if (temp_r4 == 0) {
        return;
    }
    func_020e6624();
    func_020ec204(temp_r4);
    func_020ec268(temp_r4);
    temp_r5->unk_b4 = 0;
    func_020e6618();
    func_020ec440();
}
