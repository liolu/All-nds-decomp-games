/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov027_02201124 -> func_ov027_02201094 */
/* func_ov027_02201124: this-adjusting thunk (this -= 680) of the override func_ov027_02201094 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_02201094(void);

struct ThunkB0_ov027_02201124 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov027_02201124 {
    virtual void Target();
};
struct Thunk_ov027_02201124 : ThunkB0_ov027_02201124, ThunkB1_ov027_02201124 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_02201124::Key() {}
