#include "m2c.h"
typedef struct {
    u16 done;
    u16 unk;
    u16 *buffer;
} RegA;
typedef struct {
    u8 pad[0x1c];
    void *cb;
    void *arg;
} PmSt;
extern RegA data_021b24ac[5];
extern PmSt data_021b246c;
s32 func_02055fe4(void);
void func_020565ec(u32 d);
u32 func_02056308(u32 reg, u16 *buffer, void *callback, void *arg) {
    if (!func_02055fe4()) {
        return 1;
    }
    data_021b246c.cb          = callback;
    data_021b246c.arg         = arg;
    data_021b24ac[reg].done   = 0;
    data_021b24ac[reg].buffer = buffer;
    func_020565ec(0x03006500 | (reg & 0xff));
    return 0;
}
