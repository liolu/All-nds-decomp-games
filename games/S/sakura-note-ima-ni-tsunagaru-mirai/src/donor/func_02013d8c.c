/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Arm7TransferStart from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/main_0200DD40.c (license: none), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef s32 M2C_UNK;
typedef struct Arm7TransferDesc {
    u32 type;
    u32 src;
    u32 dst;
    u32 size;
    u32 flag;
    u32 user1;
    u32 user2;
} Arm7TransferDesc;
s32 func_02013d8c(M2C_UNK a, void (*cb)(s32), s32 user) {
    extern M2C_UNK data_020a7f2c;
    s32 func_0200e9a4(void);
    void func_0200e9b8(s32);
    s32 func_020140ac(u32, u32, u32, u32);
    Arm7TransferDesc *desc = (Arm7TransferDesc *)a;
    u32 mode;
    u32 flags;
    s32 state;
    if (desc->src & 31) return 2;
    if (desc->dst & 31) return 2;
    if (!desc->dst) return 2;
    if (desc->size < 1024) return 2;
    switch (desc->type) {
    case 0: mode = 0; break;
    case 1: mode = 1; break;
    case 2: mode = 2; break;
    case 3: mode = 3; break;
    case 4: mode = 5; break;
    case 5: mode = 7; break;
    default: return 2;
    }
    flags = desc->flag ? (u8)(mode | 16) : (u8)mode;
    flags = (u8)flags;
    state = func_0200e9a4();
    if ((*( s32 *)((s8 *)(&data_020a7f2c) + ( 4))) ) {
        func_0200e9b8(state);
        return 1;
    }
    (*( s32 *)((s8 *)(&data_020a7f2c) + ( 4))) = 1;
    func_0200e9b8(state);
    (*( void (**)(s32))((s8 *)(&data_020a7f2c) + ( 8))) = cb;
    (*( s32 *)((s8 *)(&data_020a7f2c) + ( 12))) = user;
    (*( u32 *)((s8 *)(&data_020a7f2c) + ( 20))) = desc->user1;
    (*( u32 *)((s8 *)(&data_020a7f2c) + ( 24))) = desc->user2;
    if (func_020140ac(desc->src, desc->dst, desc->size, flags)) return 0;
    return 3;
}
s32 func_020140ac(u32 src, u32 dst, u32 size, u32 flags);
