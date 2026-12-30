extern int Event_ReadOperandValue(int);
extern void Event_LoadPortrait(int, void *);
extern int data_ov119_020f1c08[];
extern unsigned char *sEventRunState;
typedef struct PortraitFlags {
    unsigned int loaded : 1, mirrored : 1, visible : 1, subScreen : 1, unk_50_4 : 1, unk_50_5 : 1, unk_50_6 : 1, unk_50_7 : 1;
    unsigned int unk_50_8 : 9;
    unsigned int fading : 1;
    unsigned int unk_50_18 : 14;
} PortraitFlags;
extern unsigned char sEventPortraits[];

void Event_Cmd4F_ShowPortrait(void) {
    int side;
    int offset;
    PortraitFlags *bits;
    unsigned char *portrait;
    side                                       = Event_ReadOperandValue(3);
    offset                                     = (side & 1) * 0x6C;
    *(int *) (sEventPortraits + 0x5c + offset) = -0x80;
    *(int *) (sEventPortraits + 0x60 + offset) = 1;
    *(int *) (sEventPortraits + 0x54 + offset) = 0x30;
    *(int *) (sEventPortraits + 0x58 + offset) = 0x60;
    *(int *) (sEventPortraits + 0x64 + offset) = 1;
    portrait                                   = sEventPortraits + offset;
    bits                                       = (PortraitFlags *) (portrait + 0x50);
    bits->subScreen                            = 0;
    bits->visible                              = 1;
    bits->fading                               = 0;
    bits->mirrored                             = side & 1;
    Event_LoadPortrait(data_ov119_020f1c08[Event_ReadOperandValue(1)], portrait);
    *(unsigned short *) (sEventRunState + 0x4F8) += 5;
}
