/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 *data_0211f118[];

typedef struct {
    void *buffer0;
    void *buffer1;
    void *buffer2;
    u8 count;
} Pool;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Config;

typedef struct {
    u8 stage;
    u8 room;
} Position;

extern Pool data_021402e8;
extern u8 data_0213b3ac[];
extern Position data_0213ad98;
extern Config data_0213bdcc;
void func_020f3224(void *, void *);
void *func_020f3244(void *, u32);
s32 func_02088648(void);

void func_020797bc(void) {
    u32 size;
    u8 *buffer;

    if (data_021402e8.buffer0 != NULL) {
        func_020f3224(data_0213b3ac, data_021402e8.buffer0);
        data_021402e8.buffer0 = NULL;
        data_021402e8.buffer1 = NULL;
        data_021402e8.buffer2 = NULL;
    }
    if (func_02088648() != 0) {
        data_021402e8.count = 0xFF;
    } else {
        u32 stage = data_0213ad98.stage;

        if (stage >= 0xF) {
            data_021402e8.count = 0x80;
        } else {
            if (data_0213bdcc.flags & 0x20000) {
                stage += 7;
            }
            data_021402e8.count = data_0211f118[(u8) stage][data_0213ad98.room];
        }
    }
    size                  = data_021402e8.count * 0x58;
    buffer                = func_020f3244(data_0213b3ac, size * 3);
    data_021402e8.buffer0 = buffer;
    data_021402e8.buffer1 = buffer + size;
    data_021402e8.buffer2 = buffer + size * 2;
}
