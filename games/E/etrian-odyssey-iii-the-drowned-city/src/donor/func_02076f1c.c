/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk03aae8_Unk_03ac9c from https://github.com/watamelonman/smtsj-decomp src/game/unit_0203aae8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern u8 data_02118cc8[];
u32 func_02076f1c(int arg0) {
    int value1;
    int value2;
    value2 = *(int *) (((int) data_02118cc8) + 4);
    value1 = *(int *) (value2 + 0x1c) - (arg0 + 1);
    switch (*(u8 *) (value2 + value1 + 0x20)) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            return *(u32 *) (value2 + value1 * 4 + 0x3c);
    }
    return 0;
}
