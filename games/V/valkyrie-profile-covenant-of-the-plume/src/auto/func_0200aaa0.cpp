/* compiler: 2.0/sp1p5 */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef struct Digest {
    u8 b[20];
} Digest;
typedef void (*Func)(void);
typedef struct Overlay {
    u32 id;
    u8 *ram;
    u32 ram_size;
    u32 bss;
    Func *init;
    Func *init_end;
    u32 file;
    u32 comp : 24;
    u32 flag : 8;
} Overlay;
extern "C" {
u32 func_0200a67c(Overlay *p);
s32 func_0200aa0c(const void *digest, void *src, u32 size);
void func_02007234(void *dst, u8 v, u32 n);
void func_02006c24(void);
void func_02000970(void *p);
void func_02005a7c(void *p, u32 n);
}
extern "C" Digest SDK_OVERLAY_DIGEST[];
extern "C" Digest SDK_OVERLAY_DIGEST_END[];
extern "C" void func_0200aaa0(Overlay *p) {
    u32 size = func_0200a67c(p);
    if (*(const u16 *) 0x027FFC40 == 2) {
        s32 ok = 0;
        if (p->flag & 2) {
            const u32 n = (u32) (SDK_OVERLAY_DIGEST_END - SDK_OVERLAY_DIGEST);
            if (p->id < n) {
                ok = func_0200aa0c(&SDK_OVERLAY_DIGEST[p->id], p->ram, size);
            }
        }
        if (!ok) {
            func_02007234(p->ram, 0, size);
            func_02006c24();
            return;
        }
    }
    if (p->flag & 1) {
        func_02000970(p->ram + size);
    }
    func_02005a7c(p->ram, p->ram_size);
    {
        Func *f = p->init;
        Func *e = p->init_end;
        while (f < e) {
            if (*f) {
                (*f)();
            }
            f++;
        }
    }
}
