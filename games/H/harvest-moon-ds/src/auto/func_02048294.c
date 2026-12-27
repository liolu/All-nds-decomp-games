/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void func_020a85e8(int h, int *a, int *b);
extern u8 *data_021c8c5c;
extern char data_02188ccc[];
extern char data_02188ce8[];
extern char data_02188cf8[];
extern char data_02188d10[];
extern char data_02188d2c[];
extern char data_02188d3c[];
extern char data_02188d54[];
extern char data_02188d68[];
extern char data_02188d74[];
extern char data_02188d88[];
extern char data_02188d9c[];
extern char data_02188db4[];
extern char data_02188dc8[];
extern char data_02188ddc[];
extern char data_02188dec[];
extern char data_02188e04[];
extern char data_02188e18[];
extern char data_02188e30[];
extern char data_02188e44[];
extern char data_02188e58[];
extern char data_02188e64[];
extern char data_02188e78[];
extern char data_02188e90[];
extern char data_02188ea0[];
extern char data_02188eb8[];
extern char data_02188ecc[];
extern char data_02188ed8[];
extern char data_02188eec[];
extern char data_02188efc[];
extern char data_02188f10[];
extern char data_02188f24[];
extern char data_02188f38[];
extern char data_02188f48[];
extern char data_02188f5c[];
extern char data_02188f70[];
extern char data_02188f84[];
extern char data_02188f94[];
extern char data_02188fa8[];
extern char data_02188fb8[];
extern char data_02188fcc[];
extern char data_02188fe0[];
extern char data_02188ff0[];
extern char data_02189000[];
extern char data_02189020[];
extern char data_02189010[];
extern char data_02189030[];
extern char data_0218904c[];
extern char data_02189060[];
extern char data_02189070[];
extern char data_0218907c[];
extern char data_02189094[];
extern char data_021890a8[];
extern char data_021890c4[];
extern char data_021890dc[];
extern char data_021890f4[];
extern char data_02189104[];
extern char data_02189124[];
extern char data_02189140[];
extern char data_02189160[];
extern char data_02189178[];
extern char data_02189190[];
extern char data_021891a0[];
extern char data_021891c0[];
extern char data_021891dc[];
extern char data_021891f4[];
extern char data_02189208[];
extern char data_02189224[];
extern char data_0218923c[];
extern char data_02189258[];
extern char data_0218926c[];
extern char data_02189288[];
extern char data_021892a0[];
extern char data_021892b4[];
extern char data_021892c4[];
extern char data_021892e0[];
extern char data_021892f4[];
extern char data_0218930c[];
extern char data_02189320[];
extern char data_0218933c[];
extern char data_02189354[];
extern char data_0218936c[];
extern char data_02189380[];
extern char data_0218939c[];
extern char data_021893b0[];
extern char data_021893c8[];
extern char data_021893d4[];
extern char data_021893f0[];
extern char data_02189404[];
extern char data_02189428[];
extern char data_02189440[];
extern char data_02189458[];
extern char data_02189468[];
extern char data_0218948c[];
extern char data_021894a4[];
extern char data_021894c0[];
extern char data_021894d4[];
extern char data_021894ec[];
extern char data_021894f8[];
extern char data_02189514[];
extern char data_02189528[];
extern char data_02189540[];
extern char data_02189550[];
extern char data_0218956c[];
extern char data_02189580[];
extern char data_0218959c[];
extern char data_021895b0[];
extern char data_021895cc[];
extern char data_021895e0[];
extern char data_021895f8[];
extern char data_02189608[];
extern char data_02189624[];
extern char data_02189638[];
extern char data_02189654[];
extern char data_02189668[];
extern char data_02189684[];
extern char data_02189698[];
extern char data_021896b0[];
extern char data_021896c0[];
extern char data_021896d4[];
extern char data_021896e4[];
extern char data_021896f8[];
extern char data_02189708[];
extern char data_02189720[];
extern char data_02189730[];
extern char data_02189748[];
extern char data_02189758[];
extern char data_0218976c[];
extern char data_0218977c[];
extern char data_02189794[];
extern char data_021897a8[];
extern char data_021897c0[];
extern char data_021897d4[];
extern char data_021897ec[];
extern char data_021897fc[];
extern char data_02189814[];

typedef struct {
    u8 pad[0x9a28];
    int handle;
    u8 pad2[0x9a4c - 0x9a2c];
    int a;
    int b;
} Obj;

void func_02048294(Obj *self, char **first, char **second) {
    int x, y;
    int rank;
    int d;

    func_020a85e8(self->handle, &x, &y);
    d = self->a - x;
    if (data_021c8c5c[0x8e5c] == 2) {
        if (d <= -11) {
            *first = data_02188ccc;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_02188ce8;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02188cf8;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_02188d10;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02188d2c;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02188d3c;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02188d54;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_02188d68;
            rank   = 7;
        } else {
            *first = data_02188d74;
            rank   = 8;
        }
    } else if (data_021c8c5c[0x8e5c] == 3) {
        if (d <= -11) {
            *first = data_02188d88;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_02188d9c;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02188db4;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_02188dc8;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02188ddc;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02188dec;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02188e04;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_02188e18;
            rank   = 7;
        } else {
            *first = data_02188e30;
            rank   = 8;
        }
    } else if (data_021c8c5c[0x8e5c] == 4) {
        if (d <= -11) {
            *first = data_02188e44;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_02188e58;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02188e64;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_02188e78;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02188e90;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02188ea0;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02188eb8;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_02188ecc;
            rank   = 7;
        } else {
            *first = data_02188ed8;
            rank   = 8;
        }
    } else if (data_021c8c5c[0x8e5c] == 5) {
        if (d <= -11) {
            *first = data_02188eec;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_02188efc;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02188f10;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_02188f24;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02188f38;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02188f48;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02188f5c;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_02188f70;
            rank   = 7;
        } else {
            *first = data_02188f84;
            rank   = 8;
        }
    } else if (data_021c8c5c[0x8e5c] == 1) {
        if (d <= -11) {
            *first = data_02188f94;
            rank   = 0;
        } else if (d <= -6) {
            *first = data_02188fa8;
            rank   = 1;
        } else if (d <= -2) {
            *first = data_02188fb8;
            rank   = 2;
        } else if (d <= -1) {
            *first = data_02188fcc;
            rank   = 3;
        } else if (d <= 0) {
            *first = data_02188fe0;
            rank   = 4;
        } else if (d <= 1) {
            *first = data_02188ff0;
            rank   = 5;
        } else if (d <= 5) {
            *first = data_02189000;
            rank   = 6;
        } else if (d <= 10) {
            *first = data_02189010;
            rank   = 7;
        } else {
            *first = data_02189020;
            rank   = 8;
        }
    }
    d = self->b - y;
    if (data_021c8c5c[0x8e5c] == 2) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02189030;
            } else {
                *second = data_0218904c;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02189060;
            } else {
                *second = data_02189070;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218907c;
            } else {
                *second = data_02189094;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_021890a8;
            } else {
                *second = data_021890c4;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_021890dc;
            } else {
                *second = data_021890f4;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02189104;
            } else {
                *second = data_02189124;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_02189140;
            } else {
                *second = data_02189160;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_02189178;
            } else {
                *second = data_02189190;
            }
        } else {
            if (rank == 8) {
                *second = data_021891a0;
            } else {
                *second = data_021891c0;
            }
        }
    } else if (data_021c8c5c[0x8e5c] == 3) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_021891dc;
            } else {
                *second = data_021891f4;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02189208;
            } else {
                *second = data_02189224;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_0218923c;
            } else {
                *second = data_02189258;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_0218926c;
            } else {
                *second = data_02189288;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_021892a0;
            } else {
                *second = data_021892b4;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_021892c4;
            } else {
                *second = data_021892e0;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_021892f4;
            } else {
                *second = data_0218930c;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_02189320;
            } else {
                *second = data_0218933c;
            }
        } else {
            if (rank == 8) {
                *second = data_02189354;
            } else {
                *second = data_0218936c;
            }
        }
    } else if (data_021c8c5c[0x8e5c] == 4) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02189380;
            } else {
                *second = data_0218939c;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_021893b0;
            } else {
                *second = data_021893c8;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_021893d4;
            } else {
                *second = data_021893f0;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02189404;
            } else {
                *second = data_02189428;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_02189440;
            } else {
                *second = data_02189458;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02189468;
            } else {
                *second = data_0218948c;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_021894a4;
            } else {
                *second = data_021894c0;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_021894d4;
            } else {
                *second = data_021894ec;
            }
        } else {
            if (rank == 8) {
                *second = data_021894f8;
            } else {
                *second = data_02189514;
            }
        }
    } else if (data_021c8c5c[0x8e5c] == 5) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_02189528;
            } else {
                *second = data_02189540;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_02189550;
            } else {
                *second = data_0218956c;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_02189580;
            } else {
                *second = data_0218959c;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_021895b0;
            } else {
                *second = data_021895cc;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_021895e0;
            } else {
                *second = data_021895f8;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_02189608;
            } else {
                *second = data_02189624;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_02189638;
            } else {
                *second = data_02189654;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_02189668;
            } else {
                *second = data_02189684;
            }
        } else {
            if (rank == 8) {
                *second = data_02189698;
            } else {
                *second = data_021896b0;
            }
        }
    } else if (data_021c8c5c[0x8e5c] == 1) {
        if (d <= -11) {
            if (rank == 0) {
                *second = data_021896c0;
            } else {
                *second = data_021896d4;
            }
        } else if (d <= -6) {
            if (rank == 1) {
                *second = data_021896e4;
            } else {
                *second = data_021896f8;
            }
        } else if (d <= -2) {
            if (rank == 2) {
                *second = data_02189708;
            } else {
                *second = data_02189720;
            }
        } else if (d <= -1) {
            if (rank == 3) {
                *second = data_02189730;
            } else {
                *second = data_02189748;
            }
        } else if (d <= 0) {
            if (rank == 4) {
                *second = data_02189758;
            } else {
                *second = data_0218976c;
            }
        } else if (d <= 1) {
            if (rank == 5) {
                *second = data_0218977c;
            } else {
                *second = data_02189794;
            }
        } else if (d <= 5) {
            if (rank == 6) {
                *second = data_021897a8;
            } else {
                *second = data_021897c0;
            }
        } else if (d <= 10) {
            if (rank == 7) {
                *second = data_021897d4;
            } else {
                *second = data_021897ec;
            }
        } else {
            if (rank == 8) {
                *second = data_021897fc;
            } else {
                *second = data_02189814;
            }
        }
    }
}
