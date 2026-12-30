typedef struct {
    unsigned char pad[0x200];
    unsigned short id;
    unsigned short f : 2;
    unsigned short g : 14;
} E;
extern unsigned char data_ov112_020ec560[];
extern E data_ov112_020ed764[];
int Sally_HasSelectedUnit(void) {
    int i;
    if (data_ov112_020ec560[6] != 0) {
        return 1;
    }
    for (i = 0; i < 11; i++) {
        E *e = &data_ov112_020ed764[i];
        if (e->id != 0xFFFF) {
            switch (e->f) {
                case 1:
                case 2:
                    return 1;
            }
        }
    }
    return 0;
}
