extern void MIi_CpuCopy16(void *, void *, int);
extern void Memo_CopySubOam(int, int);
extern void Memo_ClearOam(void);
extern void Memo_DrawAnimSprite(int, int, int, int);
extern int Memo_IsButtonActive(int);
extern void Memo_DrawScrollbar(void *);
extern int data_ov117_020ebff8[];
extern unsigned char data_ov117_020ecdf8[];
extern int data_ov117_020ed4c0[];
extern unsigned char data_ov117_020ed4d0[];
extern unsigned char data_ov117_020ed8d0[];
extern struct {
    unsigned int lo : 8;
    unsigned int hi : 24;
} data_ov117_020edf6c;

void Memo_DrawTopicDetail(void) {
    data_ov117_020ed4c0[1]         = 1;
    data_ov117_020ed4c0[3]         = 1;
    *(int *) 0x04001010            = 0x01FF0000 & ((*(short *) ((unsigned char *) data_ov117_020ebff8 + 2) + 6) << 16);
    *(unsigned short *) 0x04001048 = (*(unsigned short *) 0x04001048 & ~0x3F) | 0x3F;
    *(unsigned short *) 0x0400104A = (*(unsigned short *) 0x0400104A & ~0x3F) | 0x3E;
    *(short *) 0x04001040          = 0x8E0;
    *(short *) 0x04001044          = 0x28B8;
    *(int *) 0x04001000            = (*(int *) 0x04001000 & ~0xE000) | 0x2000;
    Memo_ClearOam();
    if (((unsigned int) (data_ov117_020ed4c0[0x2ab] << 7) >> 31) != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    if (*(short *) (data_ov117_020ecdf8 + 0x60) != -1) {
        Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x3B) + 0xF, 0);
        Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x3C) + 0x11, 0);
        Memo_DrawScrollbar(data_ov117_020ebff8);
        MIi_CpuCopy16(data_ov117_020ed8d0, data_ov117_020ed4d0 + ((unsigned int) (data_ov117_020ed4c0[0x2ab] << 24) >> 21),
                      0x80);
        data_ov117_020edf6c.lo += 0x10;
    }
    Memo_CopySubOam(0, 0x400);
    if (((unsigned int) (data_ov117_020ed4c0[0x2ab] << 5) >> 31) != 0) {
        data_ov117_020ed4c0[0x2ab] = data_ov117_020ed4c0[0x2ab] & ~0x04000000;
    }
}
