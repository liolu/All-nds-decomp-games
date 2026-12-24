/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 start;
} Block;

typedef struct {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ void *unk_0C;
    /* 0x10 */ void *unk_10;
    /* 0x14 */ void *unk_14;
    /* 0x18 */ void *unk_18;
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ u8 unk_34_0 : 1;
} VramManager;

Block *func_02050d4c(void *list, u32 size);
u32 func_02050f84(u32 key);
int func_020286a4(int type, u32 dst, void *src, u32 size);
extern u32 (*data_02096ecc)(u32 size, int arg1, int arg2);

static inline int Dma_Request(int type, u32 dst, void *src, u32 size) {
    return func_020286a4(type, dst, src, size) != 0;
}

u32 func_020517e4(VramManager *self, void *src, u32 size, int kind, int mode, u8 arg7) {
    Block *node;
    u32 dst;
    u32 key;
    int type;

    switch (kind) {
        case 0:
            if (!self->unk_34_0) {
                key = 0;
            } else {
                key = data_02096ecc(size, arg7, 0);
            }
            break;
        case 1:
            node = func_02050d4c(self->unk_04, size);
            if (node == NULL) {
                key = 0;
            } else {
                key = ((size >> 4) << 16) | ((node->start << 13) >> 16);
            }
            break;
        case 2:
            node = func_02050d4c(self->unk_10, size);
            if (node == NULL) {
                key = 0;
            } else {
                key = ((size >> 4) << 16) | ((node->start << 13) >> 16);
            }
            break;
    }
    if (key == 0) {
        return key;
    }
    switch (mode) {
        case 0:
            type = 0;
            break;
        case 1:
            type = 1;
            break;
        case 2:
            switch (kind) {
                case 0:
                    type = 0;
                    break;
                case 1:
                    type = 0x13;
                    break;
                case 2:
                    type = 0x23;
                    break;
                default:
                    goto none;
            }
            break;
        case 3:
            switch (kind) {
                case 0:
                    type = 1;
                    break;
                case 1:
                    type = 0xE;
                    break;
                case 2:
                    type = 0x1E;
                    break;
                default:
                    goto none;
            }
            break;
        default:
        none:
            type = 0;
            break;
    }
    switch (kind) {
        case 0:
            dst = (key << 16) >> 13;
            break;
        case 1:
            dst = func_02050f84(key);
            break;
        case 2:
            dst = func_02050f84(key);
            break;
    }
    if (!Dma_Request(type, dst, src, size)) {
        key = 0;
    }
    return key;
}
