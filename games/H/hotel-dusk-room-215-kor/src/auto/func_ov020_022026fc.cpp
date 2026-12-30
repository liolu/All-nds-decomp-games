/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov020_022026fc -> func_ov020_021fd6d8 */
/* func_ov020_022026fc: this-adjusting thunk (this -= 12) of the override func_ov020_021fd6d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_021fd6d8(void);

struct ThunkB0_ov020_022026fc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov020_022026fc {
    virtual void Target();
};
struct Thunk_ov020_022026fc : ThunkB0_ov020_022026fc, ThunkB1_ov020_022026fc {
    virtual void Key();
    void Target();
};

void Thunk_ov020_022026fc::Key() {}
