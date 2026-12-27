#include "m2c.h"
class E {
public:
    virtual void v0();
    u8 unk_4[0x54 - 4];
};
typedef struct H {
    E *items;
} H;
extern "C" {
void func_021171e0(H *arg0, s32 arg1) {
    arg0->items[arg1 - 0xb1].v0();
}
}
