#include "../Headers/OnibusAutonomo.h"
#include <iostream>

OnibusAutonomo::OnibusAutonomo(int id, const std::string& posicao, double bateria,
                               int lotacao, bool acessibilidade)
    : VeiculoAutonomo(id, posicao, bateria),
      lotacao(lotacao), acessibilidade(acessibilidade) {}

void OnibusAutonomo::planejarRota(const std::string& destino) {
    std::cout << "Ônibus " << id << ": planejando rota com paradas até " << destino << std::endl;
}

void OnibusAutonomo::mover() {
    std::cout << "Ônibus " << id << ": parando em pontos pré-definidos.\n";
    bateria -= consumoPorKm() * 6;
}

void OnibusAutonomo::estrategiaRecarga() const {
    std::cout << "Ônibus " << id << ": recarregando em terminal de transporte.\n";
}

bool OnibusAutonomo::detectarObstaculos() const {
    return false;
}

double OnibusAutonomo::consumoPorKm() const {
    return 1.0;
}
