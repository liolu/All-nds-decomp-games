/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_02102360(void);
void func_021023d0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102534(void);

void func_0207639c(Obj *arg0) {
    func_02102534();
    func_021023d0(arg0->unk_00, arg0->unk_04, arg0->unk_08);
    func_02102360();
}
