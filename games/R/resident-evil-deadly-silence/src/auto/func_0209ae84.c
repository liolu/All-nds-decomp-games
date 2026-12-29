/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const void *data_021205c0[];

typedef struct {
    u8 data[0xC];
} Record;
typedef struct {
    union {
        s32 value;
        struct {
            u8 state;
            u8 step;
            u16 timer;
        } b;
    } head;
    u8 pad4[0x2454];
    Record players[4];
    Record own;
    u8 pad2494[0x1A];
    u8 command;
    u8 active : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 pad4af : 4;
} Work;
typedef struct {
    u8 unk_00[0x14];
    u8 pad0 : 1;
    u8 ready : 1;
} Player;
typedef struct {
    u8 unk_00[0x1FC];
    u32 pad0 : 1;
    u32 mode : 1;
    u32 pad2 : 30;
} Settings;
typedef struct {
    u8 unk_00[0x44];
    void (*update)(void);
    u8 pad48[0x30];
    void (*draw)(void);
} Menu;

void func_02097a50(s32);
void func_020038b8(const void *);
void func_02099040(void);
void func_02098880(void);
void func_02098b88(void);
Player *func_0209563c(u8);
void func_021060a4(u32, void *, u32);
void func_0206fcf8(s32, s32, s32, s32);
s32 func_020d8d84(s32);
void func_0210626c(void *, void *, u32);
u8 *func_020d8e0c(s32);
void func_021060b8(const void *, void *, u32);
void func_02097b68(void);
extern u16 data_0213ad84;
extern u8 data_0213cda0[];
extern Work *data_02137ed8;
extern Settings data_0213bb18;
extern Menu data_0213b890;
extern u16 data_0213bd18;

static inline void Clear32(void *dest, u32 size) {
    volatile u32 value = 0;
    func_021060a4(value, dest, size);
}

void func_0209ae84(void) {
    u8 *source = data_0213cda0;
    Player *player;
    u8 *data;
    u32 i;

    if (data_0213ad84 != 0) {
        return;
    }
    switch (data_02137ed8->head.b.step) {
        case 0:
            func_02097a50(0);
            func_020038b8(data_021205c0[data_0213bb18.mode]);
            data_0213b890.update = func_02099040;
            data_02137ed8->bit2  = 0;
            if (data_0213bb18.mode == 1) {
                data_0213b890.draw  = func_02098880;
                data_02137ed8->bit3 = 0;
            } else {
                data_0213b890.draw  = func_02098b88;
                data_02137ed8->bit3 = 0;
            }
            if (data_0213bb18.mode == 1) {
                for (i = 0; i < 4; i++) {
                    player = func_0209563c(i);
                    if (player != 0 && player->ready) {
                        Clear32(&data_02137ed8->own, 0xC);
                        break;
                    }
                }
            }
            func_0206fcf8(4, 1, 0, 0x80);
            data_02137ed8->head.b.step++;
            break;
        case 1:
            data_02137ed8->active = 1;
            if (func_020d8d84(9) != 0) {
                data_02137ed8->head.b.step++;
            }
            func_0210626c(&data_02137ed8->own, source + 4, 0xC);
            data_02137ed8->command = 9;
            break;
        case 2:
            data_02137ed8->active = 1;
            if (func_020d8d84(0xB) != 0) {
                for (i = 0; i < 4; i++) {
                    if (data_0213bd18 & (1 << i)) {
                        data = func_020d8e0c(i);
                        if (data != 0) {
                            func_021060b8(data + 4, &data_02137ed8->players[i], 0xC);
                        } else {
                            Clear32(&data_02137ed8->players[i], 0xC);
                        }
                    }
                }
                func_02097b68();
                data_02137ed8->head.value = 1;
            } else {
                data_02137ed8->command = 0xB;
            }
            break;
    }
    if (data_02137ed8->command == 0) {
        data_02137ed8->command = 1;
    }
}
