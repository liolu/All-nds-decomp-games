/* Frame counter and drawing handles read by the overlay 0 interrupt handler. */
#ifndef OV000_INTR_H
#define OV000_INTR_H

typedef struct {
    u32 unk_0 : 1;
    u32 b1 : 1;
    u32 unk_2 : 30;
} Ov000IntrF4;

typedef struct {
    u32 unk_0 : 8;
    u32 n8 : 4;
    u32 unk_12 : 20;
} Ov000IntrF20;

typedef struct {
    s32 unk_0;
    Ov000IntrF4 f4;
    u8 unk_8[0x18];
    Ov000IntrF20 f20;
} Ov000IntrWork;

typedef struct {
    u16 h0;
    Ov000IntrWork *a;
} Ov000Intr;

typedef struct {
    u8 unk_0[0x3ff8];
    u32 intrCheck;
} Ov000Dtcm;

#ifdef __cplusplus
extern "C" {
#endif
extern Ov000Intr data_ov000_0204d464;
extern u8 SDK_AUTOLOAD_DTCM_START[];
void VBlankIntrForMovie(u32);
void AikyoEffect_TickVBlank(u32);
#ifdef __cplusplus
}
#endif

#endif
