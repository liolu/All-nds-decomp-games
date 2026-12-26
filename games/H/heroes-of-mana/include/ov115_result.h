/* Screen work shared by the overlay 115 drawing code. */
#ifndef OV115_RESULT_H
#define OV115_RESULT_H

typedef struct {
    u32 lo : 8;
    u32 rest : 24;
} Ov115ByteBf;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    u8 pad10[0x848];
    u32 b858lo : 8;
    u32 b858mid : 8;
    u32 b858id : 8;
    u32 b858hi : 8;
    u32 pad85c : 16;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 rest85c : 13;
    u8 unk_tail[0x860];
} Ov115Work;

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    u8 unk_tail[8];
} Ov115Scroll;

extern Ov115Scroll data_ov115_020e8d24;
extern u8 data_ov115_020e8d28[];
extern Ov115Work data_ov115_020e9160;
extern u8 data_ov115_020e9170[];
extern u8 data_ov115_020e9570[];
extern Ov115ByteBf data_ov115_020e99b8;
extern s32 data_ov115_020e99e4[];

#endif
