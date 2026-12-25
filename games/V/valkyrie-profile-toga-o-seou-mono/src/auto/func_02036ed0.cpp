/* compiler: 2.0/sp2p2 */
/* CRI File System: same as func_02036b80 for a list of buffers. */
#include "m2c.h"

struct FileInfo {
    u8 name[0x20];
    s32 device;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 sizeAlign;
    s32 unk_34;
    s32 offsetAlign;
    s32 bufferAlign;
    s32 unk_40;
};

struct Device {
    virtual s32 getInfo(const char *path, FileInfo *info);
};

struct ReadBuffer {
    s32 data;
    s64 size;
};

struct OpenHandle {
    s32 unk_00[2];
    const char *path;
    s32 mode;
    s32 access;
    s32 file;
    s64 size;
};

struct FileAccess;

struct Command {
    s32 unk_00[2];
    s32 callback;
    s32 kind;
    s32 unk_10;
    FileAccess *owner;
    Device *device;
    s32 heap;
};

struct OpenCommand : Command {
    const char *path;
    s32 mode;
    s32 access;
    s32 unk_2C[2];
    s32 *file;
    s32 unk_38;
};

struct CloseCommand : Command {
    s32 *file;
    s32 result;
    s32 unk_28;
};

struct ReadCommand : Command {
    s32 state;
    FileInfo *info;
    s32 *file;
    ReadBuffer *buffers;
    s32 count;
    s32 unk_34[3];
    s64 position;
    s64 limit;
    s32 unk_50[6];
    s64 *fileSize;
    s32 unk_6C[3];
};

struct FileAccess {
    s32 unk_00[4];
    s64 limit;
    char path[0x80];
    s32 mode;
    OpenHandle handle;
    s32 handleOpen;
    s32 openState;
    s32 closeState;
    ReadBuffer readBuffer;
    OpenCommand open;
    CloseCommand close;
    ReadCommand read;
    s32 binder;
    s32 heap;
    s32 unk_1BC[2];
    s32 callback;
    Device *device;
    FileInfo info;
    s32 access;
    s32 file;
    s64 fileSize;
    s64 position;
    s64 rangeStart;
    s64 rangeSize;
};

extern "C" {
void func_0202ce80(s32 level, const char *message);
void func_02032bc0(s32 worker, Command *command, s32 *err);
s32 func_0203749c(FileAccess *access);
s32 func_020374f4(FileAccess *access);
s32 func_0203754c(FileAccess *access);
void func_0203844c(FileAccess *access, s32 err);
void func_02038504(FileAccess *access, void *memory, s32 size, s32 value);
extern s32 data_020b3868;
extern s32 data_020b3908[];
s64 _ll_mod(s64 value, s64 divisor); /* 64-bit remainder */
s64 _s32_div_f(s32 value, s32 divisor); /* quotient in the low word, remainder in the high word */
extern const char data_0209965c[];
extern const char data_02099680[];
extern const char data_020996a8[];
extern const char data_020996e8[];
extern const char data_02099728[];
extern const char data_0209977c[];
extern const char data_020997b8[];
extern const char data_020997e4[];
extern const char data_02099808[];
extern const char data_02099828[];
extern const char data_02099868[];
extern const char data_020998b8[];

void func_02036ed0(FileAccess *access, ReadBuffer *buffers, s32 count) {
    s64 length;
    s32 data;
    s64 size;
    int i;
    s32 worker;
    s32 state;
    s64 position;
    s64 remaining;

    if (buffers == 0) {
        func_0202ce80(0, data_0209965c);
        func_0203844c(access, -1);
        return;
    }
    if (count < 0) {
        func_0202ce80(0, data_02099680);
        func_0203844c(access, -1);
        return;
    }
    if (func_0203749c(access) == 0) {
        func_0202ce80(0, data_020996a8);
        func_0203844c(access, -1);
        return;
    }
    state = func_020374f4(access);
    if (state == 1 || state == 2) {
        func_0202ce80(0, data_020996e8);
        func_0203844c(access, -1);
        return;
    }
    if (func_0203754c(access) == 1) {
        func_0202ce80(0, data_02099728);
        return;
    }
    if (access->info.bufferAlign == 0 || access->info.sizeAlign == 0) {
        func_0202ce80(0, data_0209977c);
        func_0203844c(access, -1);
        return;
    }
    if (access->info.unk_24 == 0) {
        func_0202ce80(0, data_020997b8);
        func_0203844c(access, -1);
        return;
    }
    size = 0;
    for (i = 0; i < count; i++) {
        data   = buffers[i].data;
        length = buffers[i].size;
        if (data == 0) {
            func_0202ce80(0, data_020997e4);
            func_0203844c(access, -1);
            return;
        }
        if (length < 0) {
            func_0202ce80(0, data_02099808);
            func_0203844c(access, -1);
            return;
        }
        if ((s32) (_s32_div_f(data, access->info.bufferAlign) >> 32) != 0) {
            func_0202ce80(1, data_02099828);
        }
        if (_ll_mod(length, access->info.sizeAlign) != 0) {
            func_0202ce80(1, data_02099868);
        }
        size += length;
    }
    worker = data_020b3908[access->info.device];
    func_02038504(access, &access->read, sizeof(access->read), 0);
    state = func_0203749c(access);
    if (state == 3 || state == 4) {
        access->read.state = 4;
        return;
    }
    position = access->rangeStart + access->position;
    if (_ll_mod(position, access->info.offsetAlign) != 0) {
        func_0202ce80(1, data_020998b8);
    }
    remaining = access->rangeStart + access->rangeSize - position;
    if (size < remaining) {
        remaining = size;
    }
    if (remaining <= 0) {
        access->read.state = 2;
        return;
    }
    access->read.device   = access->device;
    access->read.heap     = access->heap;
    access->read.info     = &access->info;
    access->read.file     = &access->file;
    access->read.buffers  = buffers;
    access->read.count    = count;
    access->read.position = position;
    access->read.limit    = access->limit;
    access->read.fileSize = &access->fileSize;
    access->read.callback = access->callback;
    access->read.kind     = 3;
    access->read.owner    = access;
    access->position += size;
    access->read.state = 1;
    func_02032bc0(worker, &access->read, &data_020b3868);
}
}
