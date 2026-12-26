/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *(*alloc)(u32 size);
    s32 free;
} Allocator;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    void *buf[3];
    s32 size[3];
} Setup;

typedef struct {
    u8 refs;
    u8 pad1[3];
    u8 unk_04;
    u8 unk_05;
    u8 state;
    u8 pad7[0x1A5];
    Allocator alloc;
    void *buf[3];
    u8 pad1C0[0x40];
    void *handler;
} Work;

extern Work data_020b8054;
extern u8 data_020b8058[];
extern struct {
    s32 unk_00[3];
    s32 unk_0C;
} data_0209f4bc;
extern char data_0209f5f0[];

void func_02007234(void *dst, s32 value, u32 size);
void func_0204c33c(void);
void func_0204c320(void);
void func_0204c340(void *fmt, s32 arg);
void func_02041818(void);
void func_02041a9c(s32 mode, Setup *setup);
void func_0203ab68(void);
void func_02048dc4(void);
void func_020490c0(void);
void func_02041a90(void *callback, s32 arg);
void func_020428b8(s32 a, s32 b);

void func_0204bad8(Allocator *alloc, s32 arg1, s32 arg2, void *handler, s32 buffered) {
    if (data_020b8054.refs != 0) {
        data_020b8054.refs++;
        return;
    }
    func_02007234(data_020b8058, 0, 0x200);
    if (handler == 0) {
        data_020b8054.handler = func_0204c33c;
    } else {
        data_020b8054.handler = handler;
    }
    if (alloc == 0) {
        func_0204c340(data_0209f5f0, data_0209f4bc.unk_0C);
        return;
    }
    func_02041818();
    data_020b8054.alloc = *alloc;
    if (buffered == 0) {
        func_02041a9c(1, 0);
        data_020b8054.unk_04 = 0;
    } else {
        Setup setup;
        setup.unk_00         = 0xC;
        setup.unk_04         = 0xE;
        setup.unk_08         = 0x18;
        data_020b8054.buf[0] = alloc->alloc(0x1000);
        data_020b8054.buf[1] = alloc->alloc(0x1000);
        data_020b8054.buf[2] = alloc->alloc(0x1000);
        setup.buf[0]         = data_020b8054.buf[0];
        setup.buf[1]         = data_020b8054.buf[1];
        setup.buf[2]         = data_020b8054.buf[2];
        setup.size[0]        = 0x1000;
        setup.size[1]        = 0x1000;
        setup.size[2]        = 0x1000;
        func_02041a9c(2, &setup);
        data_020b8054.unk_04 = 1;
    }
    func_0203ab68();
    func_02048dc4();
    func_020490c0();
    func_02041a90(func_0204c320, 0);
    func_020428b8(arg2, arg1);
    data_020b8054.state = 2;
    data_020b8054.refs  = 1;
}
