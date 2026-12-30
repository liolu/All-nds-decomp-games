/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov037_022015ac -> func_ov037_022000d4 */
/* func_ov037_022015ac: this-adjusting thunk (this -= 4) of the override func_ov037_022000d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_022000d4(void);

struct ThunkB0_ov037_022015ac {
    virtual void Base0Key();
};
struct ThunkB1_ov037_022015ac {
    virtual void Target();
};
struct Thunk_ov037_022015ac : ThunkB0_ov037_022015ac, ThunkB1_ov037_022015ac {
    virtual void Key();
    void Target();
};

void Thunk_ov037_022015ac::Key() {}
