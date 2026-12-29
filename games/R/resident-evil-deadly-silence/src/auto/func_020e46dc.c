/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_020e4a9c(void);
void func_020e4aac(void);

void func_020e46dc(s32 arg0, s32 arg1) {
    func_020e4aac();
    ((Obj *) &data_02152588)->unk_00 = arg0;
    ((Obj *) &data_02152588)->unk_04 = arg1;
    func_020e4a9c();
}
