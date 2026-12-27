/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void func_020a9378(int h, int *a, int *b);
extern u8 *data_021cba20;
extern char data_0218b8f8[];
extern char data_0218b914[];
extern char data_0218b924[];
extern char data_0218b93c[];
extern char data_0218b958[];
extern char data_0218b968[];
extern char data_0218b980[];
extern char data_0218b994[];
extern char data_0218b9a0[];
extern char data_0218b9b4[];
extern char data_0218b9c8[];
extern char data_0218b9e0[];
extern char data_0218b9f4[];
extern char data_0218ba08[];
extern char data_0218ba18[];
extern char data_0218ba30[];
extern char data_0218ba44[];
extern char data_0218ba5c[];
extern char data_0218ba70[];
extern char data_0218ba84[];
extern char data_0218ba90[];
extern char data_0218baa4[];
extern char data_0218babc[];
extern char data_0218bacc[];
extern char data_0218bae4[];
extern char data_0218baf8[];
extern char data_0218bb04[];
extern char data_0218bb18[];
extern char data_0218bb28[];
extern char data_0218bb3c[];
extern char data_0218bb50[];
extern char data_0218bb64[];
extern char data_0218bb74[];
extern char data_0218bb88[];
extern char data_0218bb9c[];
extern char data_0218bbb0[];
extern char data_0218bbc0[];
extern char data_0218bbd4[];
extern char data_0218bbe4[];
extern char data_0218bbf8[];
extern char data_0218bc0c[];
extern char data_0218bc1c[];
extern char data_0218bc2c[];
extern char data_0218bc4c[];
extern char data_0218bc3c[];
extern char data_0218bc5c[];
extern char data_0218bc78[];
extern char data_0218bc8c[];
extern char data_0218bc9c[];
extern char data_0218bca8[];
extern char data_0218bcc0[];
extern char data_0218bcd4[];
extern char data_0218bcf0[];
extern char data_0218bd08[];
extern char data_0218bd20[];
extern char data_0218bd30[];
extern char data_0218bd50[];
extern char data_0218bd6c[];
extern char data_0218bd8c[];
extern char data_0218bda4[];
extern char data_0218bdbc[];
extern char data_0218bdcc[];
extern char data_0218bdec[];
extern char data_0218be08[];
extern char data_0218be20[];
extern char data_0218be34[];
extern char data_0218be50[];
extern char data_0218be68[];
extern char data_0218be84[];
extern char data_0218be98[];
extern char data_0218beb4[];
extern char data_0218becc[];
extern char data_0218bee0[];
extern char data_0218bef0[];
extern char data_0218bf0c[];
extern char data_0218bf20[];
extern char data_0218bf38[];
extern char data_0218bf4c[];
extern char data_0218bf68[];
extern char data_0218bf80[];
extern char data_0218bf98[];
extern char data_0218bfac[];
extern char data_0218bfc8[];
extern char data_0218bfdc[];
extern char data_0218bff4[];
extern char data_0218c000[];
extern char data_0218c01c[];
extern char data_0218c030[];
extern char data_0218c054[];
extern char data_0218c06c[];
extern char data_0218c084[];
extern char data_0218c094[];
extern char data_0218c0b8[];
extern char data_0218c0d0[];
extern char data_0218c0ec[];
extern char data_0218c100[];
extern char data_0218c118[];
extern char data_0218c124[];
extern char data_0218c140[];
extern char data_0218c154[];
extern char data_0218c16c[];
extern char data_0218c17c[];
extern char data_0218c198[];
extern char data_0218c1ac[];
extern char data_0218c1c8[];
extern char data_0218c1dc[];
extern char data_0218c1f8[];
extern char data_0218c20c[];
extern char data_0218c224[];
extern char data_0218c234[];
extern char data_0218c250[];
extern char data_0218c264[];
extern char data_0218c280[];
extern char data_0218c294[];
extern char data_0218c2b0[];
extern char data_0218c2c4[];
extern char data_0218c2dc[];
extern char data_0218c2ec[];
extern char data_0218c300[];
extern char data_0218c310[];
extern char data_0218c324[];
extern char data_0218c334[];
extern char data_0218c34c[];
extern char data_0218c35c[];
extern char data_0218c374[];
extern char data_0218c384[];
extern char data_0218c398[];
extern char data_0218c3a8[];
extern char data_0218c3c0[];
extern char data_0218c3d4[];
extern char data_0218c3ec[];
extern char data_0218c400[];
extern char data_0218c418[];
extern char data_0218c428[];
extern char data_0218c440[];

typedef struct {
    u8 pad[0x9a28];
    int handle;
    u8 pad2[0x9a4c - 0x9a2c];
    int a;
    int b;
} Obj;

void func_02048dd8(Obj *self, char **first, char **second) {
    int x, y;
    int rank;
    int d;

    func_020a9378(self->handle, &x, &y);
    d = self->a - x;
    if (data_021cba20[0x8e60] == 2) {
        if (d <= -11) {
            *first = data_0218b8f8;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218b914;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_0218b924;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_0218b93c;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_0218b958;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_0218b968;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_0218b980;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_0218b994;
            rank   = 7;
        } else {
            *first = data_0218b9a0;
            rank   = 8;
        }
    } else if (data_021cba20[0x8e60] == 3) {
        if (d <= -11) {
            *first = data_0218b9b4;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218b9c8;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_0218b9e0;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_0218b9f4;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_0218ba08;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_0218ba18;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_0218ba30;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_0218ba44;
            rank   = 7;
        } else {
            *first = data_0218ba5c;
            rank   = 8;
        }
    } else if (data_021cba20[0x8e60] == 4) {
        if (d <= -11) {
            *first = data_0218ba70;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218ba84;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_0218ba90;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_0218baa4;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_0218babc;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_0218bacc;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_0218bae4;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_0218baf8;
            rank   = 7;
        } else {
            *first = data_0218bb04;
            rank   = 8;
        }
    } else if (data_021cba20[0x8e60] == 5) {
        if (d <= -11) {
            *first = data_0218bb18;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218bb28;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_0218bb3c;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_0218bb50;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_0218bb64;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_0218bb74;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_0218bb88;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_0218bb9c;
            rank   = 7;
        } else {
            *first = data_0218bbb0;
            rank   = 8;
        }
    } else if (data_021cba20[0x8e60] == 1) {
        if (d <= -11) {
            *first = data_0218bbc0;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218bbd4;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_0218bbe4;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_0218bbf8;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_0218bc0c;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_0218bc1c;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_0218bc2c;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_0218bc3c;
            rank   = 7;
        } else {
            *first = data_0218bc4c;
            rank   = 8;
        }
    }
    d = self->b - y;
    if (data_021cba20[0x8e60] == 2) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_0218bc5c;
            } else {
                *second = data_0218bc78;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_0218bc8c;
            } else {
                *second = data_0218bc9c;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218bca8;
            } else {
                *second = data_0218bcc0;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_0218bcd4;
            } else {
                *second = data_0218bcf0;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_0218bd08;
            } else {
                *second = data_0218bd20;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_0218bd30;
            } else {
                *second = data_0218bd50;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218bd6c;
            } else {
                *second = data_0218bd8c;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_0218bda4;
            } else {
                *second = data_0218bdbc;
            }
        } else {
            if (rank == 8) {
                *second = data_0218bdcc;
            } else {
                *second = data_0218bdec;
            }
        }
    } else if (data_021cba20[0x8e60] == 3) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_0218be08;
            } else {
                *second = data_0218be20;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_0218be34;
            } else {
                *second = data_0218be50;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218be68;
            } else {
                *second = data_0218be84;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_0218be98;
            } else {
                *second = data_0218beb4;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_0218becc;
            } else {
                *second = data_0218bee0;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_0218bef0;
            } else {
                *second = data_0218bf0c;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218bf20;
            } else {
                *second = data_0218bf38;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_0218bf4c;
            } else {
                *second = data_0218bf68;
            }
        } else {
            if (rank == 8) {
                *second = data_0218bf80;
            } else {
                *second = data_0218bf98;
            }
        }
    } else if (data_021cba20[0x8e60] == 4) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_0218bfac;
            } else {
                *second = data_0218bfc8;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_0218bfdc;
            } else {
                *second = data_0218bff4;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218c000;
            } else {
                *second = data_0218c01c;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_0218c030;
            } else {
                *second = data_0218c054;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_0218c06c;
            } else {
                *second = data_0218c084;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_0218c094;
            } else {
                *second = data_0218c0b8;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218c0d0;
            } else {
                *second = data_0218c0ec;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_0218c100;
            } else {
                *second = data_0218c118;
            }
        } else {
            if (rank == 8) {
                *second = data_0218c124;
            } else {
                *second = data_0218c140;
            }
        }
    } else if (data_021cba20[0x8e60] == 5) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_0218c154;
            } else {
                *second = data_0218c16c;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_0218c17c;
            } else {
                *second = data_0218c198;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218c1ac;
            } else {
                *second = data_0218c1c8;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_0218c1dc;
            } else {
                *second = data_0218c1f8;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_0218c20c;
            } else {
                *second = data_0218c224;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_0218c234;
            } else {
                *second = data_0218c250;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218c264;
            } else {
                *second = data_0218c280;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_0218c294;
            } else {
                *second = data_0218c2b0;
            }
        } else {
            if (rank == 8) {
                *second = data_0218c2c4;
            } else {
                *second = data_0218c2dc;
            }
        }
    } else if (data_021cba20[0x8e60] == 1) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_0218c2ec;
            } else {
                *second = data_0218c300;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_0218c310;
            } else {
                *second = data_0218c324;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218c334;
            } else {
                *second = data_0218c34c;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_0218c35c;
            } else {
                *second = data_0218c374;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_0218c384;
            } else {
                *second = data_0218c398;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_0218c3a8;
            } else {
                *second = data_0218c3c0;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218c3d4;
            } else {
                *second = data_0218c3ec;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_0218c400;
            } else {
                *second = data_0218c418;
            }
        } else {
            if (rank == 8) {
                *second = data_0218c428;
            } else {
                *second = data_0218c440;
            }
        }
    }
}
