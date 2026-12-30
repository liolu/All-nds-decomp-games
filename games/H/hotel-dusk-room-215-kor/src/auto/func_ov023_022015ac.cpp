/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov023_022015ac -> func_ov023_021fd6cc */
/* func_ov023_022015ac: this-adjusting thunk (this -= 12) of the override func_ov023_021fd6cc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov023_021fd6cc(void);

struct ThunkB0_ov023_022015ac {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov023_022015ac {
    virtual void Target();
};
struct Thunk_ov023_022015ac : ThunkB0_ov023_022015ac, ThunkB1_ov023_022015ac {
    virtual void Key();
    void Target();
};

void Thunk_ov023_022015ac::Key() {}
