/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    void *unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x8d];
    s8 unk_98;
} Obj;

M2C_UNK func_02091014(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a7e70(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a7f98(void);

extern M2C_UNK data_021375ac;

void func_02088a5c(Obj *arg0) {
    data_027e000c = (void *) ((s32) arg0);
    func_020a7f98();
    arg0->unk_0a = 1;
    if (M2C_FIELD(((Unk1 *) &data_021375ac)->unk_64, u8 *, 0x4C4) != 0) {
        func_020a7e70((s32) arg0, 0x4E, 1);
    } else {
        func_020a7e70((s32) arg0, 0x51, 1);
    }
    func_020a7f98();
    arg0->unk_98 = 0;
    func_02091014(0, 0x1000, 0);
}
