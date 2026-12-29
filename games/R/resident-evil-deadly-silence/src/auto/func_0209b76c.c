/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2F64];
    u8 track;
    u8 playing;
} Work;
typedef struct {
    u8 unk_00[0xB8];
    Work *work;
} System;
typedef struct {
    u8 id;
    u8 unk_01[7];
} Track;

void func_02078e54(s32);
void func_020c2a80(s32);
extern System data_0213b2b4;
extern Track data_02120c58[];

void func_0209b76c(void) {
    if (data_0213b2b4.work->track != data_0213b2b4.work->playing) {
        data_0213b2b4.work->playing = data_0213b2b4.work->track;
        func_02078e54(data_02120c58[data_0213b2b4.work->track].id);
    }
    func_020c2a80(data_02120c58[data_0213b2b4.work->track].id);
}
