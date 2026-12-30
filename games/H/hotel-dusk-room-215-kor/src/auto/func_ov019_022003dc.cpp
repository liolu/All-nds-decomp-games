/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov019_022003dc -> func_ov019_021fd6ac */
/* func_ov019_022003dc: this-adjusting thunk (this -= 12) of the override func_ov019_021fd6ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov019_021fd6ac(void);

struct ThunkB0_ov019_022003dc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov019_022003dc {
    virtual void Target();
};
struct Thunk_ov019_022003dc : ThunkB0_ov019_022003dc, ThunkB1_ov019_022003dc {
    virtual void Key();
    void Target();
};

void Thunk_ov019_022003dc::Key() {}
