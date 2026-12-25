/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04[0x2C];
    void *unk_B4;
} Library;

typedef struct {
    s32 unk_00;
    Library *unk_04;
    s32 unk_08[0x14];
    s32 unk_58;
    s32 unk_5C;
} Work;

typedef struct {
    s32 unk_00;
    Work *unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18[1];
} Player;

extern void func_0203a84c(const char *);
extern void func_0203d5f0(void);
extern void func_020418b8(void);
extern void func_020418c4(void);
extern void func_020463e4(Player *);
extern void func_02047e54(void);
extern void *func_02047f68(s32, s32, s32 *, u8 *, s32);
extern void func_02048444(void *, s32, s32);
extern const char data_0209c730[];
extern const char data_0209c758[];
extern const char data_0209c784[];
extern void *data_020b4914;
extern void *data_020b4918;
extern void *data_020b491c;
extern void *data_020b4920;
extern void *data_020b4930;
extern void *data_020b588c;
extern void func_02046404();
extern void func_02046460();
extern void func_0204646c();
extern void func_02046478();
extern void func_020480d4();
extern void func_02048470();

void func_020462c4(Player *self, u8 *buffer, s32 size) {
    Work *work;
    Library *library;
    s32 heap;
    void *stream;

    if (self == NULL || buffer == NULL) {
        func_0203a84c(data_0209c730);
        return;
    }
    if (size < 0x1800) {
        func_0203a84c(data_0209c758);
        return;
    }
    func_0203d5f0();
    func_020463e4(self);
    func_02047e54();
    work    = self->unk_04;
    heap    = self->unk_10;
    library = work->unk_04;
    func_020418b8();
    stream = func_02047f68(heap, 1, self->unk_18, buffer, size);
    if (stream == NULL) {
        func_0203a84c(data_0209c784);
        return;
    }
    library->unk_B4 = stream;
    data_020b588c   = func_02046404;
    data_020b4920   = func_02046478;
    data_020b4914   = func_0204646c;
    data_020b4918   = func_02046460;
    data_020b491c   = func_020480d4;
    data_020b4930   = func_02048470;
    func_02048444(stream, work->unk_58, work->unk_5C);
    func_020418c4();
}
