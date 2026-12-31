/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef void (*ResultCallback)(u32 result, void *arg);

typedef struct {
    u32 unk0;
    s32 busy;
    ResultCallback callback;
    void *arg;
    u32 unk10;
    ResultCallback commonCallback;
    void *commonArg;
    u16 *data;
} Work;

extern Work data_020a7f2c;

void func_02013f84(s32 tag, u32 data, s32 err) {
    u16 command;
    u16 code;
    u32 result;

    if (err) {
        if (data_020a7f2c.busy) {
            data_020a7f2c.busy = 0;
        }
        if (data_020a7f2c.callback) {
            ResultCallback cb = data_020a7f2c.callback;
            data_020a7f2c.callback = 0;
            cb(6, data_020a7f2c.arg);
        }
    }
    command = (u16) ((data & 0x7f00) >> 8);
    code = (u16) (data & 0xff);
    switch (code) {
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
        if (data_020a7f2c.commonCallback) {
            data_020a7f2c.commonCallback(result, data_020a7f2c.commonArg);
        }
        return;
    }
    if (command == 0x40) {
        if (data_020a7f2c.data) {
            *data_020a7f2c.data = *(u16 *) 0x027fff94;
        }
    }
    if (data_020a7f2c.busy) {
        data_020a7f2c.busy = 0;
    }
    if (data_020a7f2c.callback) {
        ResultCallback cb = data_020a7f2c.callback;
        data_020a7f2c.callback = 0;
        cb(result, data_020a7f2c.arg);
    }
}
