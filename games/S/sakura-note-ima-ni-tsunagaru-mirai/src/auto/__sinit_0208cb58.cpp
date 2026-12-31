/* compiler: 2.0/sp2p2 -ipa file -sym off -RTTI on */
/* thunkobj: rename @20 = data_020af440 */
/* thunkobj: rename @21 = data_020af44c */
/* thunkobj: rename __sinit___sinit_0208cb58.cpp = __sinit_0208cb58 */
/* thunkobj: rename .p__sinit___sinit_0208cb58.cpp = .p__sinit_0208cb58 */
/* thunkobj: rename _ZN8CExpHeap4InitEl = func_0202c99c */
/* thunkobj: rename _ZN8CExpHeapD1Ev = func_0202ca30 */
/* thunkobj: rename _ZN8CExpHeapD0Ev = func_0202ca64 */
/* thunkobj: rename _ZTI8CExpHeap = data_020937c0 */
/* thunkobj: rename _ZTS8CExpHeap = data_020937c8 */
/* thunkobj: rename _ZTV8CExpHeap = data_020937d4 */
/* thunkobj: vtable _ZTVN10__cxxabiv117__class_type_infoE = data_02092d90 */
/* thunkobj: extern __register_global_object = func_02008b58 */
/* thunkobj: shared _ZN8CExpHeapD2Ev */
/* The two heaps are global objects: the compiler writes their initializer (__sinit_0208cb58), its .ctor pointer and the
   two hidden 12-byte destructor nodes. The class name is the one of the RTTI string in the ROM. */
#include "m2c.h"

extern "C" {
void func_0200dc28(void *mutex);
void func_0200dc40(void *mutex);
void func_0200dcc4(void *mutex);
s32 func_0200e0ec(s32 arena);
s32 func_0200e100(s32 arena);
s32 func_0200e2c8(s32 arena, s32 size, s32 align);
s32 func_02017f4c(s32 start, s32 size, s32 flags);
void func_02017f84(s32 heap);
void func_02017ffc(s32 heap, s32 mode);
}

class CExpHeap {
public:
    CExpHeap() { unk24 = 0; }
    virtual ~CExpHeap();
    void Init(s32 size);

private:
    s32 mutex[6];
    s32 heap;
    s32 start;
    s16 unk24;
};

CExpHeap data_020af458;
CExpHeap data_020af480;

extern "C" void func_0202c974(void) {
    data_020af458.Init(0x58000);
    data_020af480.Init(0);
}

void CExpHeap::Init(s32 size) {
    func_0200dc28(mutex);
    if (size != 0) {
        start = func_0200e2c8(0, size, 0x10);
        heap  = func_02017f4c(start, size, 1);
    } else {
        s32 lo   = func_0200e100(0);
        s32 rest = (func_0200e0ec(0) & ~0xF) - ((lo + 0xF) & ~0xF);
        start    = func_0200e2c8(0, rest, 0x10);
        heap     = func_02017f4c(start, rest, 2);
    }
    func_02017ffc(heap, 1);
}

CExpHeap::~CExpHeap() {
    func_0200dc40(mutex);
    func_02017f84(heap);
    func_0200dcc4(mutex);
}
