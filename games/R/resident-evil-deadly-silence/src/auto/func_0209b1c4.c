/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x71a];
    u8 unk_71a;
} Obj;

void func_0209fb40(void);
void func_020b7db8(void);
void func_020b8374(void);
void func_020b84ec(void);
void func_020d69c0(void);
void func_020d914c(void);

void func_0209b1c4(void) {
    func_020d914c();
    func_020b84ec();
    func_020b8374();
    func_020b7db8();
    if (((Obj *) &data_0213caa0)->unk_71a != 0) {
        M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_020d69c0;
        return;
    }
    M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_0209fb40;
}
