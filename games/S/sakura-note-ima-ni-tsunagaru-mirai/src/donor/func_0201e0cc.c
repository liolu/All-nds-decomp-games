/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b5d64 from pokemon-version-argent-soulsilver/src/donor/func_020b5d64.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
struct Arena02146B74 {
    u32 cur;
    u32 end;
};
extern u32 func_0201e0cc(u32 size, u32 flag, u32 dir);
extern struct Arena02146B74 data_020ab0bc;
u32 func_0201e0cc(u32 size, u32 flag, u32 dir) {
    u32 n;
    u32 off;
    u32 len;
    u32 addr = 0;
    u32 ok;
    int cur2;
    u32 top;
    u32 ln;

    if (size == 0) {
        n = 8;
    } else {
        n = (size + 7) & ~7u;
    }
    if (n >= 0x7fff8u) {
        return 0;
    }

    if (dir == 1) {
        u32 cur = data_020ab0bc.cur;

        if (flag != 0) {
            off = (8 - (cur & 7)) & 7;
        } else {
            off = (16 - (cur & 0xf)) & 0xf;
        }
        len = n + off;
        if (data_020ab0bc.end - cur < len) {
            goto fail1;
        }
        top = cur + len;
        if (flag != 0 && top > 0x10000u) {
            ok = 0;
            goto done;
        }
        addr              = cur + off;
        data_020ab0bc.cur = data_020ab0bc.cur + len;
        ok                = 1;
        goto done;
    fail1:
        ok = 0;
        goto done;
    } else {
        u32 end = data_020ab0bc.end;

        if (end < n) {
            goto fail2;
        }
        if (flag != 0) {
            off = (end - n) & 7;
        } else {
            off = (end - n) & 0xf;
        }
        ln   = n + off;
        cur2 = data_020ab0bc.cur;
        if (end - cur2 < ln) {
            goto fail2;
        }
        if (flag != 0 && end > 0x10000u) {
            ok = 0;
            goto done;
        }
        ok                = 1;
        data_020ab0bc.end = data_020ab0bc.end - ln;
        addr              = data_020ab0bc.end;
        goto done;
    fail2:
        ok = 0;
        goto done;
    }

done:
    if (ok == 0) {
        return 0;
    }
    return ((n >> 3) << 16) | ((addr << 13) >> 16);
}
