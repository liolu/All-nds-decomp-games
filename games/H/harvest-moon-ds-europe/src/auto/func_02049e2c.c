/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void func_0209e494(int h, int *a, int *b);
extern u8 *data_021c0e20;
extern char data_021806b0[];
extern char data_021806cc[];
extern char data_021806dc[];
extern char data_021806f4[];
extern char data_02180710[];
extern char data_02180720[];
extern char data_02180738[];
extern char data_0218074c[];
extern char data_02180758[];
extern char data_0218076c[];
extern char data_02180780[];
extern char data_02180798[];
extern char data_021807ac[];
extern char data_021807c0[];
extern char data_021807d0[];
extern char data_021807e8[];
extern char data_021807fc[];
extern char data_02180814[];
extern char data_02180828[];
extern char data_0218083c[];
extern char data_02180848[];
extern char data_0218085c[];
extern char data_02180874[];
extern char data_02180884[];
extern char data_0218089c[];
extern char data_021808b0[];
extern char data_021808bc[];
extern char data_021808d0[];
extern char data_021808e0[];
extern char data_021808f4[];
extern char data_02180908[];
extern char data_0218091c[];
extern char data_0218092c[];
extern char data_02180940[];
extern char data_02180954[];
extern char data_02180968[];
extern char data_02180978[];
extern char data_0218098c[];
extern char data_0218099c[];
extern char data_021809b0[];
extern char data_021809c4[];
extern char data_021809d4[];
extern char data_021809e4[];
extern char data_02180a04[];
extern char data_021809f4[];
extern char data_02180a14[];
extern char data_02180a30[];
extern char data_02180a44[];
extern char data_02180a54[];
extern char data_02180a60[];
extern char data_02180a78[];
extern char data_02180a8c[];
extern char data_02180aa8[];
extern char data_02180ac0[];
extern char data_02180ad8[];
extern char data_02180ae8[];
extern char data_02180b08[];
extern char data_02180b24[];
extern char data_02180b44[];
extern char data_02180b5c[];
extern char data_02180b74[];
extern char data_02180b84[];
extern char data_02180ba4[];
extern char data_02180bc0[];
extern char data_02180bd8[];
extern char data_02180bec[];
extern char data_02180c08[];
extern char data_02180c20[];
extern char data_02180c3c[];
extern char data_02180c50[];
extern char data_02180c6c[];
extern char data_02180c84[];
extern char data_02180c98[];
extern char data_02180ca8[];
extern char data_02180cc4[];
extern char data_02180cd8[];
extern char data_02180cf0[];
extern char data_02180d04[];
extern char data_02180d20[];
extern char data_02180d38[];
extern char data_02180d50[];
extern char data_02180d64[];
extern char data_02180d80[];
extern char data_02180d94[];
extern char data_02180dac[];
extern char data_02180db8[];
extern char data_02180dd4[];
extern char data_02180de8[];
extern char data_02180e0c[];
extern char data_02180e24[];
extern char data_02180e3c[];
extern char data_02180e4c[];
extern char data_02180e70[];
extern char data_02180e88[];
extern char data_02180ea4[];
extern char data_02180eb8[];
extern char data_02180ed0[];
extern char data_02180edc[];
extern char data_02180ef8[];
extern char data_02180f0c[];
extern char data_02180f24[];
extern char data_02180f34[];
extern char data_02180f50[];
extern char data_02180f64[];
extern char data_02180f80[];
extern char data_02180f94[];
extern char data_02180fb0[];
extern char data_02180fc4[];
extern char data_02180fdc[];
extern char data_02180fec[];
extern char data_02181008[];
extern char data_0218101c[];
extern char data_02181038[];
extern char data_0218104c[];
extern char data_02181068[];
extern char data_0218107c[];
extern char data_02181094[];
extern char data_021810a4[];
extern char data_021810b8[];
extern char data_021810c8[];
extern char data_021810dc[];
extern char data_021810ec[];
extern char data_02181104[];
extern char data_02181114[];
extern char data_0218112c[];
extern char data_0218113c[];
extern char data_02181150[];
extern char data_02181160[];
extern char data_02181178[];
extern char data_0218118c[];
extern char data_021811a4[];
extern char data_021811b8[];
extern char data_021811d0[];
extern char data_021811e0[];
extern char data_021811f8[];

typedef struct {
    u8 pad[0x9a28];
    int handle;
    u8 pad2[0x9a4c - 0x9a2c];
    int a;
    int b;
} Obj;

void func_02049e2c(Obj *self, char **first, char **second) {
    int x, y;
    int rank;
    int d;

    func_0209e494(self->handle, &x, &y);
    d = self->a - x;
    if (data_021c0e20[0x8e60] == 2) {
        if (d <= -11) {
            *first = data_021806b0;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_021806cc;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_021806dc;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_021806f4;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02180710;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02180720;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02180738;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_0218074c;
            rank   = 7;
        } else {
            *first = data_02180758;
            rank   = 8;
        }
    } else if (data_021c0e20[0x8e60] == 3) {
        if (d <= -11) {
            *first = data_0218076c;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_02180780;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02180798;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_021807ac;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_021807c0;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_021807d0;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_021807e8;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_021807fc;
            rank   = 7;
        } else {
            *first = data_02180814;
            rank   = 8;
        }
    } else if (data_021c0e20[0x8e60] == 4) {
        if (d <= -11) {
            *first = data_02180828;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218083c;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02180848;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_0218085c;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02180874;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02180884;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_0218089c;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_021808b0;
            rank   = 7;
        } else {
            *first = data_021808bc;
            rank   = 8;
        }
    } else if (data_021c0e20[0x8e60] == 5) {
        if (d <= -11) {
            *first = data_021808d0;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_021808e0;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_021808f4;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_02180908;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_0218091c;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_0218092c;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02180940;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_02180954;
            rank   = 7;
        } else {
            *first = data_02180968;
            rank   = 8;
        }
    } else if (data_021c0e20[0x8e60] == 1) {
        if (d <= -11) {
            *first = data_02180978;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_0218098c;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_0218099c;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_021809b0;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_021809c4;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_021809d4;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_021809e4;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_021809f4;
            rank   = 7;
        } else {
            *first = data_02180a04;
            rank   = 8;
        }
    }
    d = self->b - y;
    if (data_021c0e20[0x8e60] == 2) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02180a14;
            } else {
                *second = data_02180a30;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02180a44;
            } else {
                *second = data_02180a54;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_02180a60;
            } else {
                *second = data_02180a78;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02180a8c;
            } else {
                *second = data_02180aa8;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_02180ac0;
            } else {
                *second = data_02180ad8;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02180ae8;
            } else {
                *second = data_02180b08;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_02180b24;
            } else {
                *second = data_02180b44;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_02180b5c;
            } else {
                *second = data_02180b74;
            }
        } else {
            if (rank == 8) {
                *second = data_02180b84;
            } else {
                *second = data_02180ba4;
            }
        }
    } else if (data_021c0e20[0x8e60] == 3) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02180bc0;
            } else {
                *second = data_02180bd8;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02180bec;
            } else {
                *second = data_02180c08;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_02180c20;
            } else {
                *second = data_02180c3c;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02180c50;
            } else {
                *second = data_02180c6c;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_02180c84;
            } else {
                *second = data_02180c98;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02180ca8;
            } else {
                *second = data_02180cc4;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_02180cd8;
            } else {
                *second = data_02180cf0;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_02180d04;
            } else {
                *second = data_02180d20;
            }
        } else {
            if (rank == 8) {
                *second = data_02180d38;
            } else {
                *second = data_02180d50;
            }
        }
    } else if (data_021c0e20[0x8e60] == 4) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02180d64;
            } else {
                *second = data_02180d80;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02180d94;
            } else {
                *second = data_02180dac;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_02180db8;
            } else {
                *second = data_02180dd4;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02180de8;
            } else {
                *second = data_02180e0c;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_02180e24;
            } else {
                *second = data_02180e3c;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02180e4c;
            } else {
                *second = data_02180e70;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_02180e88;
            } else {
                *second = data_02180ea4;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_02180eb8;
            } else {
                *second = data_02180ed0;
            }
        } else {
            if (rank == 8) {
                *second = data_02180edc;
            } else {
                *second = data_02180ef8;
            }
        }
    } else if (data_021c0e20[0x8e60] == 5) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02180f0c;
            } else {
                *second = data_02180f24;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02180f34;
            } else {
                *second = data_02180f50;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_02180f64;
            } else {
                *second = data_02180f80;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02180f94;
            } else {
                *second = data_02180fb0;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_02180fc4;
            } else {
                *second = data_02180fdc;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02180fec;
            } else {
                *second = data_02181008;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218101c;
            } else {
                *second = data_02181038;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_0218104c;
            } else {
                *second = data_02181068;
            }
        } else {
            if (rank == 8) {
                *second = data_0218107c;
            } else {
                *second = data_02181094;
            }
        }
    } else if (data_021c0e20[0x8e60] == 1) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_021810a4;
            } else {
                *second = data_021810b8;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_021810c8;
            } else {
                *second = data_021810dc;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_021810ec;
            } else {
                *second = data_02181104;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02181114;
            } else {
                *second = data_0218112c;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_0218113c;
            } else {
                *second = data_02181150;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02181160;
            } else {
                *second = data_02181178;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_0218118c;
            } else {
                *second = data_021811a4;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_021811b8;
            } else {
                *second = data_021811d0;
            }
        } else {
            if (rank == 8) {
                *second = data_021811e0;
            } else {
                *second = data_021811f8;
            }
        }
    }
}
