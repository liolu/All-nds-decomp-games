#include "m2c.h"

typedef void (*MicCallback)(s32 result, void *arg);

typedef struct {
    s32 unk_00;
    s32 lock;
    MicCallback callback;
    void *arg;
    s32 unk_10;
    MicCallback fullCallback;
    void *fullArg;
    u16 *dest;
} MicWork;

extern MicWork data_021fc08c;

static inline void MicEndTask(s32 result) {
    MicCallback callback;

    if (data_021fc08c.lock) {
        data_021fc08c.lock = 0;
    }
    callback = data_021fc08c.callback;
    if (callback) {
        data_021fc08c.callback = 0;
        callback(result, data_021fc08c.arg);
    }
}

void func_020c88ac(s32 tag, u32 data, s32 err) {
    u16 command;
    u16 status;
    s32 result;

    if (err) {
        MicEndTask(6);
    }
    command = (data & 0x7f00) >> 8;
    status  = data & 0xff;
    switch (status) {
        case 0:
            result = 0;
            break;
        case 1:
            result = 4;
            break;
        case 2:
            result = 2;
            break;
        case 3:
            result = 5;
            break;
        case 4:
            result = 1;
            break;
        default:
            result = 6;
            break;
    }
    if (command == 0x51) {
        if (data_021fc08c.fullCallback) {
            data_021fc08c.fullCallback(result, data_021fc08c.fullArg);
        }
        return;
    }
    if (command == 0x40) {
        if (data_021fc08c.dest) {
            *data_021fc08c.dest = *(u16 *) 0x027fff94;
        }
    }
    MicEndTask(result);
}
