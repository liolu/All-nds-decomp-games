#include "m2c.h"
typedef struct {
    u8 pad[0x30];
    u32 state;
} G;
extern G data_020877b0;
extern void func_02051a20(void);
void func_02025090(void) {
    switch (data_020877b0.state) {
        case 0:
            data_020877b0.state = 1;
            break;
        case 4:
            data_020877b0.state = 3;
            break;
        case 1:
        case 2:
        case 3:
            break;
        default:
            func_02051a20();
            break;
    }
}
