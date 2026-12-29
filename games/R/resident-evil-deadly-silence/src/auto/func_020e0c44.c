/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03[0x44];
    s8 unk_47;
    s8 unk_48;
} Obj;

void func_020e03b0(void);
void func_020e03bc(void);

void func_020e0c44(Obj *arg0) {
    func_020e03bc();
    if ((arg0->unk_01 == 2) && (arg0->unk_02 == 1)) {
        arg0->unk_48 = 1;
        if (arg0->unk_47 == 1) {
            arg0->unk_47 = 0;
        }
    } else {
        arg0->unk_01 = 1;
    }
    func_020e03b0();
}
