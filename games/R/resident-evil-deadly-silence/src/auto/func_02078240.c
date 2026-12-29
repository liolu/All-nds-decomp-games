/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    s8 unk_03;
} Obj;

void func_02005898(void);
void func_0200642c(void);
void func_02056ed4(void);
void func_020763c4(void);
void func_02077ef4(void);
void func_02077fb8(void);
void func_020f7d04(void);
void func_021060b8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02078240(void) {
    func_020f7d04();
    *(s32 *) 0x04000540 = 3;
    func_021060b8((s32) &data_027e01ac, (s32) &data_0213b2c0, 0x98);
    ((Obj *) &data_0213b2b4)->unk_03 = 1;
    func_02005898();
    do {

    } while (M2C_FIELD(&data_0213b2b4, volatile s8 *, 3) != 0);
    ((Obj *) &data_0213b2b4)->unk_02 = (u8) ((Obj *) &data_0213b2b4)->unk_01;
    func_02077ef4();
    func_020763c4();
    func_02056ed4();
    func_02077fb8();
    func_0200642c();
}
