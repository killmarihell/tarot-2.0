#pragma once
// Textos da interface em três idiomas. A troca é imediata: tudo é relido a cada quadro.
typedef enum { LANG_PT, LANG_EN, LANG_ES, LANG_COUNT } Lang;

typedef enum {
    STR_DECK_MAJOR, STR_DECK_MINOR,        // rótulos dos decks (e contador do menu)
    STR_HDR_MAJOR, STR_HDR_MINOR,          // cabeçalhos do menu de cartas
    STR_BAR_SELECT, STR_BAR_BACK, STR_BAR_SECTION,
    STR_AMBIENT, STR_HARSH, STR_STOPPED,
    STR_TAP_START, STR_LANGUAGE, STR_HINT_SELECT, STR_NO_AUDIO,
    STR_COUNT
} StrId;

void        lang_set(Lang l);
Lang        lang_get(void);
const char *lang_name(Lang l);             // nome do idioma no próprio idioma
const char *tr(StrId id);                  // UTF-8, MAIÚSCULAS
