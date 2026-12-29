/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_02123718[];
extern u8 **data_021238f0[];

typedef struct Player {
    u8 unk_00[0x1FC];
    u32 unk_1FC_0 : 2;
    u32 mode : 2;
} Player;

extern u8 data_02143cc0[];
extern u8 data_0213ad48[];
extern u8 data_0213ad98[];
extern Player data_0213bb18;
extern u8 *data_02124404[];
extern u8 data_0213af7c[];
void func_020b6e58(void);
u8 func_020b6b5c(void);
void func_020b6ed0(u8 id);
s32 func_02088648(void);
void func_020b6f14(void);

static inline void LoadList(u8 *list) {
    while (*list != 0) {
        func_020b6ed0(*list++);
    }
}

void func_020b6fd8(void) {
    u32 i;

    func_020b6e58();
    func_020b6ed0(data_02123718[func_020b6b5c() + data_02143cc0[0xF4D] * 2]);
    func_020b6ed0((u16) (func_02088648() ? 0xB7 : 10));
    if (data_0213ad48[4] != 0) {
        func_020b6ed0(0x21);
    }
    if (func_02088648()) {
        func_020b6ed0(1);
    } else {
        LoadList(data_021238f0[data_0213ad98[0]][data_0213ad98[1]]);
    }
    if (data_0213ad48[4] != 0) {
        switch (data_0213bb18.mode) {
            case 0:
                switch (data_0213ad98[1]) {
                    case 6:
                    case 11:
                    case 17:
                        func_020b6ed0(0x77);
                        break;
                    case 25:
                        LoadList(data_02124404[data_0213ad98[1]]);
                        break;
                }
                break;
            case 1:
                switch (data_0213ad98[1]) {
                    case 0:
                        func_020b6ed0(0x6E);
                        func_020b6ed0(0x8E);
                        break;
                    case 9:
                        func_020b6ed0(0x77);
                        break;
                }
                break;
            case 2:
                switch (data_0213ad98[1]) {
                    case 7:
                    case 9:
                    case 11:
                        func_020b6ed0(0x77);
                        break;
                    case 8:
                        func_020b6ed0(0x6D);
                        break;
                }
                break;
        }
    }
    for (i = 0; i < 12; i++) {
        s32 id = data_0213af7c[i + 0x62];

        if (id == 0) {
            break;
        }
        func_020b6ed0(id);
    }
    func_020b6f14();
}
