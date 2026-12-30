#include "m2c.h"

s32 func_020b7484();
extern char data_020f435c[];
typedef struct Names {
    char *name[7];
} Names;

extern const Names data_020e2150;
extern s32 data_020fdb1c[];
extern char data_020f4364[];
extern char data_020f4348[];
extern u8 data_021013a4[];

char *func_020505d8(void *self, s32 id, void *text, s32 arg3) {
    if (id == 0x63) {
        return data_020f4348 + 8;
    }
    if (id == 0x64) {
        return data_020f435c;
    }
    if (id == 0x65) {
        Names names = data_020e2150;

        return names.name[data_020fdb1c[0]];
    }
    if (id == 0x62) {
        return data_020f4364;
    }
    return func_020b7484(data_021013a4, text, id, arg3);
}
