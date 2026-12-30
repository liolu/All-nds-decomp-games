/* compiler: 2.0/sp2p2 */
/* thunkobj: func_0204bebc -> func_020455d8 */
/* func_0204bebc: this-adjusting thunk (this -= 4) of the override func_020455d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020455d8(void);

struct ThunkB0_main_0204bebc {
    virtual void Base0Key();
};
struct ThunkB1_main_0204bebc {
    virtual void Target();
};
struct Thunk_main_0204bebc : ThunkB0_main_0204bebc, ThunkB1_main_0204bebc {
    virtual void Key();
    void Target();
};

void Thunk_main_0204bebc::Key() {}
