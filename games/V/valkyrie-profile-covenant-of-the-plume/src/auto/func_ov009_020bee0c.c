/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x22];
    u8 layer;
} Sprite;

void *func_0200288c(void);
void *func_020028e0(void);
void *func_02002934(void);
void *func_02002a2c(void);
void *func_020028c0(void);
void *func_02002914(void);
void *func_020029b8(void);
void *func_02002ab0(void);

void *func_ov009_020bee0c(Sprite *self) {
    void *result = NULL;

    switch (self->layer) {
        case 0:
            result = func_0200288c();
            break;
        case 1:
            result = func_020028e0();
            break;
        case 2:
            result = func_02002934();
            break;
        case 3:
            result = func_02002a2c();
            break;
        case 4:
            result = func_020028c0();
            break;
        case 5:
            result = func_02002914();
            break;
        case 6:
            result = func_020029b8();
            break;
        case 7:
            result = func_02002ab0();
            break;
    }
    return result;
}
