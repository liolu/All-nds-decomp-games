/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201bdb4 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201bdb4.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 fn;
    u32 arg;
} S_cb;
extern s32 data_020d7578;
extern S_cb data_020d7588;
extern S_cb data_020d757c;
extern void func_0209e150(void);
extern void func_02095a84(void);
extern void func_02095a78(void);
extern u32 func_020a28f8(u32 a0);
extern u32 func_020a28e0(u32 a0);
extern u32 func_02095bd4(void);
extern u32 func_020969c4(void);
extern void func_02096214(void);
void func_02095b4c(void) {
    if (data_020d7578 != 0) {
        return;
    }
    data_020d7578 = 1;
    func_0209e150();
    data_020d7588.fn  = (u32) func_02095a84;
    data_020d7588.arg = 0;
    data_020d757c.fn  = (u32) func_02095a78;
    data_020d757c.arg = 0;
    func_020a28f8((u32) &data_020d7588);
    func_020a28e0((u32) &data_020d757c);
    func_02095bd4();
    func_020969c4();
    func_02096214();
}
