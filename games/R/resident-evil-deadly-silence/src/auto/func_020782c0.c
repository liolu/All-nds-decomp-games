/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    s8 unk_03;
    s32 unk_04;
} Obj;

void func_020058d0(void);
void func_0200648c(void);
void func_02078098(void);
void func_020d91a4(void);

void func_020782c0(void) {
    func_02078098();
    ((Obj *) &data_0213b2b4)->unk_02 = (s8) (((Obj *) &data_0213b2b4)->unk_02 - 1);
    ((Obj *) &data_0213b2b4)->unk_04 = (s32) (((Obj *) &data_0213b2b4)->unk_04 + 1);
    if (((s32) ((Obj *) &data_0213b2b4)->unk_02 < 0) && (((Obj *) &data_0213b2b4)->unk_03 != 0)) {
        ((Obj *) &data_0213b2b4)->unk_03 = 0;
        func_0200648c();
    }
    func_020d91a4();
    func_020058d0();
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
