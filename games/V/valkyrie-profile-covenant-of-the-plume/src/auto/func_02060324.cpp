/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Sub {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual void v1C(s32 a);
};

struct Thing {
    u8 unk_00[0x14];
    Sub sub;
};

struct Holder {
    Thing *slot_00;
    Thing *slot_04;
    Thing *slot_08;
};

extern "C" {
extern Holder data_020b8bc4;

void func_02060324() {
    if (data_020b8bc4.slot_00 != 0) {
        data_020b8bc4.slot_00->sub.v1C(0);
        data_020b8bc4.slot_00 = 0;
    }
    if (data_020b8bc4.slot_08 != 0) {
        data_020b8bc4.slot_08->sub.v1C(0);
        data_020b8bc4.slot_08 = 0;
    }
    if (data_020b8bc4.slot_04 != 0) {
        data_020b8bc4.slot_04->sub.v1C(0);
        data_020b8bc4.slot_04 = 0;
    }
}
}
