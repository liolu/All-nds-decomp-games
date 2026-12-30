/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov032_021fe5fc -> func_ov032_021fd4dc */
/* func_ov032_021fe5fc: this-adjusting thunk (this -= 680) of the override func_ov032_021fd4dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov032_021fd4dc(void);

struct ThunkB0_ov032_021fe5fc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov032_021fe5fc {
    virtual void Target();
};
struct Thunk_ov032_021fe5fc : ThunkB0_ov032_021fe5fc, ThunkB1_ov032_021fe5fc {
    virtual void Key();
    void Target();
};

void Thunk_ov032_021fe5fc::Key() {}
