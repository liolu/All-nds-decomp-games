/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    s32 state;
    u8 pad2[4];
    void (*cb)(void *, s32);
} Wh;
extern Wh data_ov003_020b22e0;
extern s32 data_ov003_020a9ebc[];
extern u8 data_ov003_020a9fdc;
extern u8 data_ov003_020a9fe4;

void WH_ChangeSysState(s32 state) {
    if (data_ov003_020b22e0.cb != 0) {
        data_ov003_020b22e0.cb(&data_ov003_020a9fdc, data_ov003_020a9ebc[data_ov003_020b22e0.state]);
    }
    data_ov003_020b22e0.state = state;
    if (data_ov003_020b22e0.cb != 0) {
        data_ov003_020b22e0.cb(&data_ov003_020a9fe4, data_ov003_020a9ebc[state]);
    }
}
