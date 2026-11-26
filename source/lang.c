#include "lang.h"

static Lang current = LANG_PT;

static const char *const NAMES[LANG_COUNT] = {"PORTUGUÊS", "ENGLISH", "ESPAÑOL"};

static const char *const STR[STR_COUNT][LANG_COUNT] = {
    //                    PT                       EN                      ES
    [STR_DECK_MAJOR]  = {"MAIORES",              "MAJOR",                "MAYORES"},
    [STR_DECK_MINOR]  = {"MENORES",              "MINOR",                "MENORES"},
    [STR_HDR_MAJOR]   = {"ARCANOS MAIORES",      "MAJOR ARCANA",         "ARCANOS MAYORES"},
    [STR_HDR_MINOR]   = {"ARCANOS MENORES",      "MINOR ARCANA",         "ARCANOS MENORES"},
    [STR_BAR_SELECT]  = {"A SELECIONAR",         "A SELECT",             "A SELECCIONAR"},
    [STR_BAR_BACK]    = {"B/Y VOLTAR",           "B/Y BACK",             "B/Y VOLVER"},
    [STR_BAR_SECTION] = {"L/R SELEÇÃO",          "L/R SECTION",          "L/R SELECCIÓN"},
    [STR_AMBIENT]     = {"AMBIENTE",             "AMBIENT",              "AMBIENTE"},
    [STR_HARSH]       = {"HARSH NOISE",          "HARSH NOISE",          "HARSH NOISE"},
    [STR_STOPPED]     = {"PARADO",               "STOPPED",              "DETENIDO"},
    [STR_TAP_START]   = {"TOQUE OU PRESSIONE A", "TOUCH OR PRESS A",     "TOCA O PULSA A"},
    [STR_LANGUAGE]    = {"IDIOMA",               "LANGUAGE",             "IDIOMA"},
    [STR_HINT_SELECT] = {"SELECT: IDIOMA",       "SELECT: LANGUAGE",     "SELECT: IDIOMA"},
    [STR_NO_AUDIO]    = {"SEM ÁUDIO: DSP FIRMWARE", "NO AUDIO: DSP FIRMWARE", "SIN AUDIO: DSP FIRMWARE"},
};

void lang_set(Lang l) { if ((int)l >= 0 && l < LANG_COUNT) current = l; }
Lang lang_get(void) { return current; }
const char *lang_name(Lang l) { return ((int)l >= 0 && l < LANG_COUNT) ? NAMES[l] : ""; }
const char *tr(StrId id) { return ((int)id >= 0 && id < STR_COUNT) ? STR[id][current] : ""; }
